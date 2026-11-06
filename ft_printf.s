	.text
	.file	"ft_printf.c"
	.globl	ft_printf                       # -- Begin function ft_printf
	.p2align	4, 0x90
	.type	ft_printf,@function
ft_printf:                              # @ft_printf
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	subq	$416, %rsp                      # imm = 0x1A0
	movaps	%xmm7, -416(%rbp)               # 16-byte Spill
	movaps	%xmm6, -400(%rbp)               # 16-byte Spill
	movaps	%xmm5, -384(%rbp)               # 16-byte Spill
	movaps	%xmm4, -368(%rbp)               # 16-byte Spill
	movaps	%xmm3, -352(%rbp)               # 16-byte Spill
	movaps	%xmm2, -336(%rbp)               # 16-byte Spill
	movaps	%xmm1, -320(%rbp)               # 16-byte Spill
	movaps	%xmm0, -304(%rbp)               # 16-byte Spill
	movq	%r9, -288(%rbp)                 # 8-byte Spill
	movq	%r8, -280(%rbp)                 # 8-byte Spill
	movq	%rcx, -272(%rbp)                # 8-byte Spill
	movq	%rdx, -264(%rbp)                # 8-byte Spill
	movq	%rsi, -256(%rbp)                # 8-byte Spill
	movq	%rdi, -248(%rbp)                # 8-byte Spill
	testb	%al, %al
	je	.LBB0_5
# %bb.4:
	movaps	-416(%rbp), %xmm0               # 16-byte Reload
	movaps	-400(%rbp), %xmm1               # 16-byte Reload
	movaps	-384(%rbp), %xmm2               # 16-byte Reload
	movaps	-368(%rbp), %xmm3               # 16-byte Reload
	movaps	-352(%rbp), %xmm4               # 16-byte Reload
	movaps	-336(%rbp), %xmm5               # 16-byte Reload
	movaps	-320(%rbp), %xmm6               # 16-byte Reload
	movaps	-304(%rbp), %xmm7               # 16-byte Reload
	movaps	%xmm7, -192(%rbp)
	movaps	%xmm6, -176(%rbp)
	movaps	%xmm5, -160(%rbp)
	movaps	%xmm4, -144(%rbp)
	movaps	%xmm3, -128(%rbp)
	movaps	%xmm2, -112(%rbp)
	movaps	%xmm1, -96(%rbp)
	movaps	%xmm0, -80(%rbp)
.LBB0_5:
	movq	-248(%rbp), %rax                # 8-byte Reload
	movq	-256(%rbp), %rcx                # 8-byte Reload
	movq	-264(%rbp), %rdx                # 8-byte Reload
	movq	-272(%rbp), %rsi                # 8-byte Reload
	movq	-280(%rbp), %rdi                # 8-byte Reload
	movq	-288(%rbp), %r8                 # 8-byte Reload
	movq	%r8, -200(%rbp)
	movq	%rdi, -208(%rbp)
	movq	%rsi, -216(%rbp)
	movq	%rdx, -224(%rbp)
	movq	%rcx, -232(%rbp)
	movq	%rax, -16(%rbp)
	cmpq	$0, -16(%rbp)
	jne	.LBB0_2
# %bb.1:
	movl	$-1, -4(%rbp)
	jmp	.LBB0_3
.LBB0_2:
	leaq	-48(%rbp), %rax
	leaq	-240(%rbp), %rcx
	movq	%rcx, 16(%rax)
	leaq	16(%rbp), %rcx
	movq	%rcx, 8(%rax)
	movl	$48, 4(%rax)
	movl	$8, (%rax)
	movl	$0, -20(%rbp)
	movq	$0, -56(%rbp)
	movq	-16(%rbp), %rdi
	movq	-56(%rbp), %rdx
	leaq	-48(%rbp), %rsi
	callq	ft_sizewriter
	movl	%eax, -20(%rbp)
	leaq	-48(%rbp), %rax
	movl	-20(%rbp), %eax
	movl	%eax, -4(%rbp)
.LBB0_3:
	movl	-4(%rbp), %eax
	addq	$416, %rsp                      # imm = 0x1A0
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end0:
	.size	ft_printf, .Lfunc_end0-ft_printf
	.cfi_endproc
                                        # -- End function
	.p2align	4, 0x90                         # -- Begin function ft_sizewriter
	.type	ft_sizewriter,@function
ft_sizewriter:                          # @ft_sizewriter
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	subq	$48, %rsp
	movq	%rdi, -16(%rbp)
	movq	%rsi, -24(%rbp)
	movq	%rdx, -32(%rbp)
	movl	$0, -36(%rbp)
.LBB1_1:                                # =>This Inner Loop Header: Depth=1
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	cmpb	$0, (%rax,%rcx)
	je	.LBB1_10
# %bb.2:                                #   in Loop: Header=BB1_1 Depth=1
	movl	$0, -40(%rbp)
	movq	-16(%rbp), %rdi
	movq	-32(%rbp), %rsi
	callq	ft_check
	cmpl	$0, %eax
	je	.LBB1_6
# %bb.3:                                #   in Loop: Header=BB1_1 Depth=1
	movq	-16(%rbp), %rdi
	movq	-32(%rbp), %rsi
	addq	$1, %rsi
	movq	%rsi, -32(%rbp)
	movq	-24(%rbp), %rdx
	callq	ft_checktype
	movl	%eax, -40(%rbp)
	cmpl	$-1, -40(%rbp)
	jne	.LBB1_5
# %bb.4:
	movl	$-1, -4(%rbp)
	jmp	.LBB1_11
.LBB1_5:                                #   in Loop: Header=BB1_1 Depth=1
	movl	-40(%rbp), %eax
	addl	-36(%rbp), %eax
	movl	%eax, -36(%rbp)
	jmp	.LBB1_9
.LBB1_6:                                #   in Loop: Header=BB1_1 Depth=1
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %edi
	callq	ft_putchar
	movl	%eax, -40(%rbp)
	cmpl	$-1, -40(%rbp)
	jne	.LBB1_8
# %bb.7:
	movl	$-1, -4(%rbp)
	jmp	.LBB1_11
.LBB1_8:                                #   in Loop: Header=BB1_1 Depth=1
	movl	-40(%rbp), %eax
	addl	-36(%rbp), %eax
	movl	%eax, -36(%rbp)
.LBB1_9:                                #   in Loop: Header=BB1_1 Depth=1
	movq	-32(%rbp), %rax
	addq	$1, %rax
	movq	%rax, -32(%rbp)
	jmp	.LBB1_1
.LBB1_10:
	movl	-36(%rbp), %eax
	movl	%eax, -4(%rbp)
.LBB1_11:
	movl	-4(%rbp), %eax
	addq	$48, %rsp
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end1:
	.size	ft_sizewriter, .Lfunc_end1-ft_sizewriter
	.cfi_endproc
                                        # -- End function
	.p2align	4, 0x90                         # -- Begin function ft_check
	.type	ft_check,@function
ft_check:                               # @ft_check
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	movq	%rdi, -16(%rbp)
	movq	%rsi, -24(%rbp)
	movq	-24(%rbp), %rax
	addq	$1, %rax
	movq	%rax, -32(%rbp)
	movq	-16(%rbp), %rax
	movq	-24(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$37, %eax
	jne	.LBB2_11
# %bb.1:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$99, %eax
	je	.LBB2_10
# %bb.2:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$100, %eax
	je	.LBB2_10
# %bb.3:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$117, %eax
	je	.LBB2_10
# %bb.4:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$105, %eax
	je	.LBB2_10
# %bb.5:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$115, %eax
	je	.LBB2_10
# %bb.6:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$112, %eax
	je	.LBB2_10
# %bb.7:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$120, %eax
	je	.LBB2_10
# %bb.8:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$88, %eax
	je	.LBB2_10
# %bb.9:
	movq	-16(%rbp), %rax
	movq	-32(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$37, %eax
	jne	.LBB2_11
.LBB2_10:
	movl	$1, -4(%rbp)
	jmp	.LBB2_12
.LBB2_11:
	movl	$0, -4(%rbp)
.LBB2_12:
	movl	-4(%rbp), %eax
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end2:
	.size	ft_check, .Lfunc_end2-ft_check
	.cfi_endproc
                                        # -- End function
	.p2align	4, 0x90                         # -- Begin function ft_checktype
	.type	ft_checktype,@function
ft_checktype:                           # @ft_checktype
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	subq	$144, %rsp
	movq	%rdi, -8(%rbp)
	movq	%rsi, -16(%rbp)
	movq	%rdx, -24(%rbp)
	movl	$0, -28(%rbp)
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$99, %eax
	jne	.LBB3_5
# %bb.1:
	movq	-24(%rbp), %rax
	movq	%rax, -40(%rbp)                 # 8-byte Spill
	movl	(%rax), %eax
	movl	%eax, -32(%rbp)                 # 4-byte Spill
	cmpl	$40, %eax
	ja	.LBB3_3
# %bb.2:
	movq	-40(%rbp), %rcx                 # 8-byte Reload
	movl	-32(%rbp), %edx                 # 4-byte Reload
	movslq	%edx, %rax
	addq	16(%rcx), %rax
	addl	$8, %edx
	movl	%edx, (%rcx)
	movq	%rax, -48(%rbp)                 # 8-byte Spill
	jmp	.LBB3_4
.LBB3_3:
	movq	-40(%rbp), %rcx                 # 8-byte Reload
	movq	8(%rcx), %rdx
	movq	%rdx, %rax
	addq	$8, %rdx
	movq	%rdx, 8(%rcx)
	movq	%rax, -48(%rbp)                 # 8-byte Spill
.LBB3_4:
	movq	-48(%rbp), %rax                 # 8-byte Reload
	movl	(%rax), %eax
                                        # kill: def $al killed $al killed $eax
	movsbl	%al, %edi
	callq	ft_putchar
	movl	%eax, -28(%rbp)
.LBB3_5:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$100, %eax
	je	.LBB3_8
# %bb.6:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$117, %eax
	je	.LBB3_8
# %bb.7:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$105, %eax
	jne	.LBB3_12
.LBB3_8:
	movq	-24(%rbp), %rax
	movq	%rax, -64(%rbp)                 # 8-byte Spill
	movl	(%rax), %eax
	movl	%eax, -52(%rbp)                 # 4-byte Spill
	cmpl	$40, %eax
	ja	.LBB3_10
# %bb.9:
	movq	-64(%rbp), %rcx                 # 8-byte Reload
	movl	-52(%rbp), %edx                 # 4-byte Reload
	movslq	%edx, %rax
	addq	16(%rcx), %rax
	addl	$8, %edx
	movl	%edx, (%rcx)
	movq	%rax, -72(%rbp)                 # 8-byte Spill
	jmp	.LBB3_11
.LBB3_10:
	movq	-64(%rbp), %rcx                 # 8-byte Reload
	movq	8(%rcx), %rdx
	movq	%rdx, %rax
	addq	$8, %rdx
	movq	%rdx, 8(%rcx)
	movq	%rax, -72(%rbp)                 # 8-byte Spill
.LBB3_11:
	movq	-72(%rbp), %rax                 # 8-byte Reload
	movq	(%rax), %rdi
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %esi
	callq	ft_putnmbr
	movl	%eax, -28(%rbp)
.LBB3_12:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$115, %eax
	jne	.LBB3_17
# %bb.13:
	movq	-24(%rbp), %rax
	movq	%rax, -88(%rbp)                 # 8-byte Spill
	movl	(%rax), %eax
	movl	%eax, -76(%rbp)                 # 4-byte Spill
	cmpl	$40, %eax
	ja	.LBB3_15
# %bb.14:
	movq	-88(%rbp), %rcx                 # 8-byte Reload
	movl	-76(%rbp), %edx                 # 4-byte Reload
	movslq	%edx, %rax
	addq	16(%rcx), %rax
	addl	$8, %edx
	movl	%edx, (%rcx)
	movq	%rax, -96(%rbp)                 # 8-byte Spill
	jmp	.LBB3_16
.LBB3_15:
	movq	-88(%rbp), %rcx                 # 8-byte Reload
	movq	8(%rcx), %rdx
	movq	%rdx, %rax
	addq	$8, %rdx
	movq	%rdx, 8(%rcx)
	movq	%rax, -96(%rbp)                 # 8-byte Spill
.LBB3_16:
	movq	-96(%rbp), %rax                 # 8-byte Reload
	movq	(%rax), %rdi
	callq	ft_putstr
	movl	%eax, -28(%rbp)
.LBB3_17:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$112, %eax
	jne	.LBB3_22
# %bb.18:
	movq	-24(%rbp), %rax
	movq	%rax, -112(%rbp)                # 8-byte Spill
	movl	(%rax), %eax
	movl	%eax, -100(%rbp)                # 4-byte Spill
	cmpl	$40, %eax
	ja	.LBB3_20
# %bb.19:
	movq	-112(%rbp), %rcx                # 8-byte Reload
	movl	-100(%rbp), %edx                # 4-byte Reload
	movslq	%edx, %rax
	addq	16(%rcx), %rax
	addl	$8, %edx
	movl	%edx, (%rcx)
	movq	%rax, -120(%rbp)                # 8-byte Spill
	jmp	.LBB3_21
.LBB3_20:
	movq	-112(%rbp), %rcx                # 8-byte Reload
	movq	8(%rcx), %rdx
	movq	%rdx, %rax
	addq	$8, %rdx
	movq	%rdx, 8(%rcx)
	movq	%rax, -120(%rbp)                # 8-byte Spill
.LBB3_21:
	movq	-120(%rbp), %rax                # 8-byte Reload
	movq	(%rax), %rdi
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %esi
	callq	ft_putnmbr_base
	movl	%eax, -28(%rbp)
.LBB3_22:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$120, %eax
	je	.LBB3_24
# %bb.23:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$88, %eax
	jne	.LBB3_28
.LBB3_24:
	movq	-24(%rbp), %rax
	movq	%rax, -136(%rbp)                # 8-byte Spill
	movl	(%rax), %eax
	movl	%eax, -124(%rbp)                # 4-byte Spill
	cmpl	$40, %eax
	ja	.LBB3_26
# %bb.25:
	movq	-136(%rbp), %rcx                # 8-byte Reload
	movl	-124(%rbp), %edx                # 4-byte Reload
	movslq	%edx, %rax
	addq	16(%rcx), %rax
	addl	$8, %edx
	movl	%edx, (%rcx)
	movq	%rax, -144(%rbp)                # 8-byte Spill
	jmp	.LBB3_27
.LBB3_26:
	movq	-136(%rbp), %rcx                # 8-byte Reload
	movq	8(%rcx), %rdx
	movq	%rdx, %rax
	addq	$8, %rdx
	movq	%rdx, 8(%rcx)
	movq	%rax, -144(%rbp)                # 8-byte Spill
.LBB3_27:
	movq	-144(%rbp), %rax                # 8-byte Reload
	movl	(%rax), %eax
	movl	%eax, %edi
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %esi
	callq	ft_putnmbr_base
	movl	%eax, -28(%rbp)
.LBB3_28:
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movsbl	(%rax,%rcx), %eax
	cmpl	$37, %eax
	jne	.LBB3_30
# %bb.29:
	movl	$37, %edi
	callq	ft_putchar
	movl	%eax, -28(%rbp)
.LBB3_30:
	movl	-28(%rbp), %eax
	addq	$144, %rsp
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end3:
	.size	ft_checktype, .Lfunc_end3-ft_checktype
	.cfi_endproc
                                        # -- End function
	.ident	"Ubuntu clang version 12.0.1-19ubuntu3"
	.section	".note.GNU-stack","",@progbits
	.addrsig
	.addrsig_sym ft_sizewriter
	.addrsig_sym ft_check
	.addrsig_sym ft_checktype
	.addrsig_sym ft_putchar
	.addrsig_sym ft_putnmbr
	.addrsig_sym ft_putstr
	.addrsig_sym ft_putnmbr_base
