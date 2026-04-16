# Function: `nv_load_program`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43170c` |
| **Signature** | `GLint nv_load_program(char * prog, char * prepend)` |
| **Return Type** | `typedef GLint int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x43170c` .. `0x431a6f` |

## Function Metadata

**Comment:**

nv_shader.cpp:78
DWARF DIE: 24d887
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43170c
 * Signature: GLint nv_load_program(char * prog, char * prepend)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: glGetString @ 0x3202c0 | <EXTERNAL>
 * CALLEE: glCreateShader @ 0x324240 | <EXTERNAL>
 * CALLEE: glCreateProgram @ 0x32e250 | <EXTERNAL>
 * CALLEE: glAttachShader @ 0x32e020 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: load_file @ 0x4315cc | (global)
 * CALLEE: glShaderSource @ 0x330e90 | <EXTERNAL>
 * CALLEE: glCompileShader @ 0x322e40 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: glGetShaderiv @ 0x330af0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: glGetShaderInfoLog @ 0x31c7d0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: glLinkProgram @ 0x330c60 | <EXTERNAL>
 * CALLEE: glGetProgramiv @ 0x320330 | <EXTERNAL>
 * CALLEE: glGetProgramInfoLog @ 0x31f9e0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: char *[2] | char *[2
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* nv_shader.cpp:78
   DWARF DIE: 24d887
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLint nv_load_program(char *prog,char *prepend)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  size_t sVar8;
  char *pcVar9;
  void *pvVar10;
  GLint GVar11;
  int iVar13;
  long lVar14;
  undefined4[2] local_188 [2];
  char *local_180 [2];
  int local_16c;
  char acStack_168 [256];
  long local_68;
  ulong uVar12;
  
                    /* Unresolved local var: char *[2] shaders@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int[2] sizes@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char[256] filename@[DW_OP_breg31(sp): +40]
                       Unresolved local var: int count@[???]
                       Unresolved local var: GLuint vert@[???]
                       Unresolved local var: GLuint frag@[???]
                       Unresolved local var: GLuint program@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __android_log_print(3,"nv_shader","in nv_load_program");
  uVar6 = glGetString(0x1f02);
  __android_log_print(3,"nv_shader","gl version: %s",uVar6);
  uVar4 = glCreateShader(0x8b31);
  uVar5 = glCreateShader(0x8b30);
  uVar7 = glCreateProgram();
  uVar12 = uVar7 & 0xffffffff;
  GVar11 = (GLint)uVar7;
  glAttachShader(uVar7,uVar4);
  glAttachShader(uVar12,uVar5);
  bVar1 = prepend != (char *)0x0;
  if (bVar1) {
    __android_log_print(3,"nv_shader","compiling string:\n\"%s\"\n",prepend);
    local_180[0] = prepend;
    sVar8 = strlen(prepend);
    local_188[0] = (undefined4)sVar8;
  }
  if (prog == (char *)0x0) {
    if (bVar1 == 0) {
      GVar11 = 0;
      goto LAB_00431a38;
    }
    iVar13 = 1;
  }
  else {
    sprintf(acStack_168,"%s.vert",prog);
    __android_log_print(3,"nv_shader","compiling file: %s\n",acStack_168);
    pcVar9 = load_file(acStack_168);
    local_180[bVar1] = pcVar9;
    sVar8 = strlen(pcVar9);
    local_188[bVar1] = (int)sVar8;
    iVar13 = bVar1 + 1;
  }
  glShaderSource(uVar4,iVar13,local_180,local_188);
  lVar14 = (long)iVar13 + -1;
  glCompileShader(uVar4);
  if (local_180[lVar14] != (char *)0x0) {
    operator_delete__(local_180[lVar14]);
  }
                    /* Begin: inline int glsl_log(GLuint obj, GLenum check_compile)
                       Begin: lexical_block_0_0
                       Unresolved local var: int len@[???] */
  local_16c = 0;
  glGetShaderiv(uVar4,0x8b84,&local_16c);
  iVar3 = local_16c;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: char * str@[???] */
  if ((0 < local_16c) && (pvVar10 = malloc((long)local_16c), pvVar10 != (void *)0x0)) {
    glGetShaderInfoLog(uVar4,iVar3,0,pvVar10);
    __android_log_print(3,"nv_shader","shader_debug: %s\n",pvVar10);
    free(pvVar10);
  }
  sprintf(acStack_168,"%s.frag",prog);
  __android_log_print(3,"nv_shader","compiling file: %s\n",acStack_168);
  pcVar9 = load_file(acStack_168);
  local_180[lVar14] = pcVar9;
  sVar8 = strlen(pcVar9);
  local_188[lVar14] = (int)sVar8;
  glShaderSource(uVar5,iVar13,local_180,local_188);
  glCompileShader(uVar5);
  if (local_180[lVar14] != (char *)0x0) {
    operator_delete__(local_180[lVar14]);
  }
                    /* Begin: inline int glsl_log(GLuint obj, GLenum check_compile)
                       Begin: lexical_block_1_0
                       Unresolved local var: int len@[???] */
  local_16c = 0;
  glGetShaderiv(uVar5,0x8b84,&local_16c);
  iVar13 = local_16c;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: char * str@[???] */
  if ((0 < local_16c) && (pvVar10 = malloc((long)local_16c), pvVar10 != (void *)0x0)) {
    glGetShaderInfoLog(uVar5,iVar13,0,pvVar10);
    __android_log_print(3,"nv_shader","shader_debug: %s\n",pvVar10);
    free(pvVar10);
  }
  glLinkProgram(uVar12);
                    /* Begin: inline int glsl_log(GLuint obj, GLenum check_compile)
                       Begin: lexical_block_2_0
                       Unresolved local var: int len@[???] */
  local_16c = 0;
  glGetProgramiv(uVar12,0x8b84,&local_16c);
  iVar13 = local_16c;
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: char * str@[???] */
  if ((0 < local_16c) && (pvVar10 = malloc((long)local_16c), pvVar10 != (void *)0x0)) {
    glGetProgramInfoLog(uVar12,iVar13,0,pvVar10);
    __android_log_print(3,"nv_shader","shader_debug: %s\n",pvVar10);
    free(pvVar10);
  }
LAB_00431a38:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return GVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43172c` | **CALLOTHER** | `(unique, 0x10000171, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x431730` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000171, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x431730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x431730` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 4 | `0x431758` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001af, 8), (unique...` | Direct function call |
| 5 | `0x431758` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x431758` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x431758` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x431758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x431758` | **COPY** | `(unique, 0x100001af, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 10 | `0x431758` | **COPY** | `(unique, 0x100001ef, 8)` | `(const, 0x837b97, 8)` | Direct copy/assignment of a value |
| 11 | `0x431760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f02, 8)` | Direct function call |
| 12 | `0x431760` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x431760` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x431760` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x431760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x431778` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001b7, 8), (unique...` | Direct function call |
| 17 | `0x431778` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x431778` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x431778` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x431778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x431778` | **COPY** | `(unique, 0x100001b7, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 22 | `0x431778` | **COPY** | `(unique, 0x100001f7, 8)` | `(const, 0x837baa, 8)` | Direct copy/assignment of a value |
| 23 | `0x431780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324240, 8), (const, 0x8b31, 8)` | Direct function call |
| 24 | `0x431780` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x431780` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x431780` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x431780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43178c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324240, 8), (const, 0x8b30, 8)` | Direct function call |
| 29 | `0x43178c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43178c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43178c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43178c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x431794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e250, 8)` | Direct function call |
| 34 | `0x431794` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x431794` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x431794` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x431794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43179c` | **INT_AND** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 39 | `0x43179c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4317a0` | **CALL** | `` | `(ram, 0x32e020, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 41 | `0x4317a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4317a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4317a0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4317a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4317ac` | **CALL** | `` | `(ram, 0x32e020, 8), (register, 0x4098, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x4317ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4317ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4317ac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4317ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4317b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x4317b0` | **CBRANCH** | `` | `(ram, 0x4317e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4317cc` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001bf, 8), (unique...` | Direct function call |
| 53 | `0x4317cc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4317cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4317cc` | **COPY** | `(unique, 0x100001bf, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 56 | `0x4317cc` | **COPY** | `(unique, 0x100001ff, 8)` | `(const, 0x837bb9, 8)` | Direct copy/assignment of a value |
| 57 | `0x4317d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x4317d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(unique, 0x100003a3, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4317d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4317d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4317d8` | **COPY** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 62 | `0x4317e0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4317e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x4317e4` | **CBRANCH** | `` | `(ram, 0x43183c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4317e4` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4317e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4317e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4317e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4317e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4317e4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4317e4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4317f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4317f8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000207, 8), (r...` | Direct function call |
| 74 | `0x4317f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4317f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4317f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4317f8` | **COPY** | `(unique, 0x10000207, 8)` | `(const, 0x837bd1, 8)` | Direct copy/assignment of a value |
| 78 | `0x431810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x431814` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001c7, 8), (unique...` | Direct function call |
| 80 | `0x431814` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x431814` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x431814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x431814` | **COPY** | `(unique, 0x100001c7, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 84 | `0x431814` | **COPY** | `(unique, 0x1000020f, 8)` | `(const, 0x837bd9, 8)` | Direct copy/assignment of a value |
| 85 | `0x431818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x43181c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4315cc, 8), (unique, 0x23700, 8)` | Direct function call |
| 87 | `0x43181c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x43181c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x43181c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x431824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 91 | `0x431824` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x431824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x431824` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x431824` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x431828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x431828` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x431828` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x431828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x431830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 100 | `0x431830` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x431830` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x431830` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x431830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x431830` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x431830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000287, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x431834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x431838` | **BRANCH** | `` | `(ram, 0x431844, 1)` | Unconditional jump to target address |
| 108 | `0x43183c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x43183c` | **CBRANCH** | `` | `(ram, 0x431a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x431840` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 111 | `0x431844` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x431844` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x431844` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x431844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x431844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x431848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x431858` | **CALL** | `` | `(ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (un...` | Direct function call |
| 118 | `0x431858` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x431858` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x431858` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43185c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x431864` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 123 | `0x431868` | **CALL** | `` | `(ram, 0x322e40, 8), (register, 0x4000, 4)` | Direct function call |
| 124 | `0x431868` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x431868` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x431868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43186c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x43186c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x43186c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b7, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x431870` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x431870` | **CBRANCH** | `` | `(ram, 0x431878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x431874` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x431874` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x431874` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x431874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x431878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x431878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x431878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x43187c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x431884` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x431888` | **CALL** | `` | `(ram, 0x330af0, 8), (register, 0x4000, 4), (const, 0x8b84, 8), (uniqu...` | Direct function call |
| 142 | `0x431888` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x431888` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x431888` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x431888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x431888` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 147 | `0x43188c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x431894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)` | Signed integer less-than (<) |
| 149 | `0x431894` | **CBRANCH** | `` | `(ram, 0x4318e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x43189c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c8, 8)` | Direct function call |
| 151 | `0x43189c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x43189c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43189c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43189c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4318a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x4318a4` | **CBRANCH** | `` | `(ram, 0x4318e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4318b8` | **CALL** | `` | `(ram, 0x31c7d0, 8), (register, 0x4000, 4), (unique, 0x10000397, 4), (...` | Direct function call |
| 158 | `0x4318b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4318b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4318b8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4318b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4318d4` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001cf, 8), (unique...` | Direct function call |
| 163 | `0x4318d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4318d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4318d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4318d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4318d4` | **COPY** | `(unique, 0x100001cf, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 168 | `0x4318d4` | **COPY** | `(unique, 0x10000227, 8)` | `(const, 0x838ec7, 8)` | Direct copy/assignment of a value |
| 169 | `0x4318dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x4318dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4318dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4318dc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4318dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4318e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4318e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4318e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4318e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4318e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4318f0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000021f, 8), (r...` | Direct function call |
| 180 | `0x4318f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4318f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4318f0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4318f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4318f0` | **COPY** | `(unique, 0x1000021f, 8)` | `(const, 0x837bed, 8)` | Direct copy/assignment of a value |
| 185 | `0x431908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x43190c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001d7, 8), (unique...` | Direct function call |
| 187 | `0x43190c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x43190c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x43190c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x43190c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x43190c` | **COPY** | `(unique, 0x100001d7, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 192 | `0x43190c` | **COPY** | `(unique, 0x10000217, 8)` | `(const, 0x837bd9, 8)` | Direct copy/assignment of a value |
| 193 | `0x431910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x431914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4315cc, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x431914` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x431914` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x431914` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x431914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x431920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 200 | `0x431920` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x431920` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x431920` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x431924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 204 | `0x431924` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x431924` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x431924` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x431924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 209 | `0x43192c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x43192c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x43192c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x43192c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x431930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x431934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x431940` | **CALL** | `` | `(ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (un...` | Direct function call |
| 216 | `0x431940` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x431940` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x431940` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x431940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x431948` | **CALL** | `` | `(ram, 0x322e40, 8), (register, 0x4000, 4)` | Direct function call |
| 221 | `0x431948` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x431948` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x431948` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x431948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x43194c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 226 | `0x43194c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x43194c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000347, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x431950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x431950` | **CBRANCH** | `` | `(ram, 0x431958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x431954` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 231 | `0x431954` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x431954` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x431954` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x431954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x431958` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x431958` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x431958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x43195c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x431964` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x431968` | **CALL** | `` | `(ram, 0x330af0, 8), (register, 0x4000, 4), (const, 0x8b84, 8), (uniqu...` | Direct function call |
| 241 | `0x431968` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x431968` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x431968` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x431968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x431968` | **COPY** | `(unique, 0x1000039b, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 246 | `0x43196c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x431974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)` | Signed integer less-than (<) |
| 248 | `0x431974` | **CBRANCH** | `` | `(ram, 0x4319c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 249 | `0x43197c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 250 | `0x43197c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x43197c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x43197c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x43197c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x431984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x431984` | **CBRANCH** | `` | `(ram, 0x4319c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x431998` | **CALL** | `` | `(ram, 0x31c7d0, 8), (register, 0x4000, 4), (unique, 0x1000039b, 4), (...` | Direct function call |
| 257 | `0x431998` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x431998` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x431998` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x431998` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4319b4` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001df, 8), (unique...` | Direct function call |
| 262 | `0x4319b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4319b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4319b4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4319b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4319b4` | **COPY** | `(unique, 0x100001df, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 267 | `0x4319b4` | **COPY** | `(unique, 0x1000022f, 8)` | `(const, 0x838ec7, 8)` | Direct copy/assignment of a value |
| 268 | `0x4319bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x4319bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4319bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4319bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4319bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4319c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4319c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4319c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4319c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4319c4` | **CALL** | `` | `(ram, 0x330c60, 8), (register, 0x4098, 8)` | Direct function call |
| 278 | `0x4319c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4319c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4319c4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4319c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4319cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4319d4` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x4319d8` | **CALL** | `` | `(ram, 0x320330, 8), (register, 0x4098, 8), (const, 0x8b84, 8), (uniqu...` | Direct function call |
| 285 | `0x4319d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4319d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4319d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4319d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4319d8` | **COPY** | `(unique, 0x1000039f, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 290 | `0x4319dc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x4319e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)` | Signed integer less-than (<) |
| 292 | `0x4319e4` | **CBRANCH** | `` | `(ram, 0x431a38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4319ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 294 | `0x4319ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4319ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4319ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4319ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4319f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x4319f4` | **CBRANCH** | `` | `(ram, 0x431a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x431a08` | **CALL** | `` | `(ram, 0x31f9e0, 8), (register, 0x4098, 8), (unique, 0x1000039f, 4), (...` | Direct function call |
| 301 | `0x431a08` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x431a08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x431a08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x431a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x431a24` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001e7, 8), (unique...` | Direct function call |
| 306 | `0x431a24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x431a24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x431a24` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x431a24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x431a24` | **COPY** | `(unique, 0x100001e7, 8)` | `(const, 0x837b8d, 8)` | Direct copy/assignment of a value |
| 311 | `0x431a24` | **COPY** | `(unique, 0x10000237, 8)` | `(const, 0x838ec7, 8)` | Direct copy/assignment of a value |
| 312 | `0x431a2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x431a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x431a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x431a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x431a2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x431a30` | **BRANCH** | `` | `(ram, 0x431a38, 1)` | Unconditional jump to target address |
| 318 | `0x431a34` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x431a38` | **INT_ADD** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000171, 8), (const, 0x28, 8)` | Integer addition |
| 320 | `0x431a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x431a38` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x431a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x431a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x431a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x431a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x431a38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 327 | `0x431a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 328 | `0x431a44` | **CBRANCH** | `` | `(ram, 0x431a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x431a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 330 | `0x431a68` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 331 | `0x431a6c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 332 | `0x431a6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 333 | `0x431a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x431a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x431a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x431a6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prepend | (register, 0x4008, 8) | ? | — | 110 | 2538 | 2428 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 230 | 1577 | 1347 |
| iVar13 | (unique, 0x1000039b, 4) | ? | — | 494 | 2536 | 2042 |
| iVar13 | (unique, 0x1000039f, 4) | ? | — | 563 | 2537 | 1974 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 259 | 1577 | 1318 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 1577 | 1578 | 1 |
| uVar12 | (register, 0x4098, 8) | ? | — | 103 | 563 | 460 |
| lVar14 | (register, 0x40d8, 8) | ? | — | 262 | 2532 | 2270 |
| local_188 | (register, 0x4000, 4) | ? | — | 1230 | 1641 | 411 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1588 | 1588 | 0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1588 | 1589 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1589 | 1590 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1590 | 1591 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1591 | 1592 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1592 | 1593 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1593 | 1594 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1594 | 1595 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1595 | 1641 | 46 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1598 | 1641 | 43 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1598 | 1599 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1599 | 1600 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1600 | 1601 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1601 | 1630 | 29 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1630 | 1640 | 10 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1602 | 1640 | 38 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1602 | 1603 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1603 | 1639 | 36 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1604 | 1639 | 35 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1605 | 1639 | 34 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1605 | 1638 | 33 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1606 | 1638 | 32 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1607 | 1608 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1608 | 1609 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1609 | 1638 | 29 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1610 | 1638 | 28 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1610 | 1611 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1611 | 1612 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1612 | 1613 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1613 | 1632 | 19 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1614 | 1632 | 18 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1614 | 1615 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1615 | 1637 | 22 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1616 | 1637 | 21 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1617 | 1637 | 20 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1617 | 1636 | 19 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1618 | 1636 | 18 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1619 | 1620 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1620 | 1621 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1621 | 1636 | 15 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1622 | 1636 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1622 | 1623 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1623 | 1635 | 12 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1624 | 1635 | 11 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1625 | 1626 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1626 | 1627 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1627 | 1635 | 8 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1628 | 1635 | 7 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1628 | 1628 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1750 | 1704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1750 | 1751 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1751 | 1752 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1752 | 1753 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1753 | 1754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1754 | 1755 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1755 | 1756 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1756 | 1757 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1757 | 1803 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1758 | 1759 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1759 | 1803 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1760 | 1803 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1760 | 1761 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1761 | 1762 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1762 | 1791 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1763 | 1791 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1763 | 1792 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1792 | 1802 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1764 | 1802 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1764 | 1765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1765 | 1801 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1766 | 1801 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1767 | 1801 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1767 | 1800 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1768 | 1800 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1769 | 1770 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1770 | 1771 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1771 | 1800 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1772 | 1800 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1772 | 1773 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1773 | 1774 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1774 | 1775 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1775 | 1776 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1776 | 1777 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1777 | 1799 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1778 | 1799 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1779 | 1799 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1779 | 1798 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1780 | 1798 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1781 | 1782 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1782 | 1783 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1783 | 1798 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1784 | 1798 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1784 | 1785 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1785 | 1797 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1786 | 1797 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1787 | 1788 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1788 | 1789 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1789 | 1797 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 598 | 1797 | 1199 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1790 | 1790 | 0 |
| local_180 | (unique, 0x100003a3, 8) | ? | — | 1651 | 2538 | 887 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1642 | 1642 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1642 | 1643 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1643 | 1644 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1644 | 1645 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1645 | 1646 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1646 | 1647 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1647 | 1648 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1648 | 1649 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1649 | 1695 | 46 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1651 | 1695 | 44 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1652 | 1695 | 43 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1652 | 1653 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1653 | 1654 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1654 | 1683 | 29 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1655 | 1683 | 28 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1655 | 1684 | 29 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1684 | 1694 | 10 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1656 | 1694 | 38 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1656 | 1657 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1657 | 1693 | 36 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1658 | 1693 | 35 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1659 | 1693 | 34 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1659 | 1692 | 33 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1660 | 1692 | 32 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1661 | 1662 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1662 | 1663 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1663 | 1692 | 29 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1664 | 1692 | 28 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1664 | 1665 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1665 | 1666 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1666 | 1685 | 19 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1667 | 1685 | 18 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1667 | 1668 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1668 | 1669 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1669 | 1691 | 22 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1670 | 1691 | 21 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1671 | 1691 | 20 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1671 | 1690 | 19 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1672 | 1690 | 18 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1673 | 1674 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1674 | 1675 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1675 | 1690 | 15 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1676 | 1690 | 14 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1676 | 1677 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1677 | 1689 | 12 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1678 | 1689 | 11 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1679 | 1680 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1680 | 1681 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1681 | 1689 | 8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1682 | 1689 | 7 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1682 | 1682 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1696 | 1696 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1696 | 1697 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1697 | 1698 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1698 | 1699 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1699 | 1700 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1700 | 1701 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1701 | 1702 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1702 | 1703 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1703 | 1749 | 46 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1704 | 1705 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1705 | 1749 | 44 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1743 | 1749 | 6 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 285 | 1713 | 1428 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 290 | 2535 | 2245 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1714 | 1746 | 32 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1715 | 1716 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1716 | 1717 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1717 | 1746 | 29 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1718 | 1746 | 28 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1718 | 1719 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1719 | 1720 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1720 | 1721 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1721 | 1722 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1722 | 1723 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1723 | 1724 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1724 | 1724 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 465 | 1725 | 1260 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 470 | 2536 | 2066 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1726 | 1744 | 18 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1727 | 1728 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1728 | 1729 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1729 | 1744 | 15 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1730 | 1744 | 14 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1730 | 1730 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 534 | 1731 | 1197 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 539 | 2537 | 1998 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1732 | 1743 | 11 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1733 | 1734 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1734 | 1735 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1735 | 1743 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1736 | 1743 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1736 | 1736 | 0 |
| bVar1 | (unique, 0x31600, 1) | ? | — | 110 | 2534 | 2424 |
| iVar3 | (unique, 0x10000397, 4) | ? | — | 314 | 2535 | 2221 |
| lVar2 | (unique, 0x10000171, 8) | ? | — | 45 | 744 | 699 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 198 | 213 | 15 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 394 | 410 | 16 |
| sVar8 | (register, 0x4000, 8) | ? | — | 138 | 1230 | 1092 |
| sVar8 | (register, 0x4000, 8) | ? | — | 213 | 1231 | 1018 |
| sVar8 | (register, 0x4000, 8) | ? | — | 410 | 1232 | 822 |
| GVar11 | (register, 0x4098, 4) | ? | — | 1233 | 1587 | 354 |
| GVar11 | (register, 0x4098, 4) | ? | — | 1585 | 1587 | 2 |
| GVar11 | (register, 0x4098, 4) | ? | — | 1586 | 1587 | 1 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 305 | 339 | 34 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 485 | 519 | 34 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 554 | 588 | 34 |
| uVar5 | (register, 0x4000, 4) | ? | — | 98 | 494 | 396 |
| uVar4 | (register, 0x4000, 4) | ? | — | 94 | 314 | 220 |
| uVar7 | (register, 0x4000, 8) | ? | — | 101 | 1585 | 1484 |
| prog | (register, 0x4000, 8) | ? | — | 142 | 357 | 215 |
| uVar6 | (register, 0x4000, 8) | ? | — | 76 | 91 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prepend | char * | 1 |
| prog | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_188 | undefined4[2] | (register, 0x4000, 4) |
| uVar5 | undefined4 | (register, 0x4000, 4) |
| uVar4 | undefined4 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar13 | (register, 0x40b8, 4) | 0x431844 | CALL@0x431858, INT_SEXT@0x43185c, CALL@0x431940 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4317e4 | INDIRECT@0x4317f8, MULTIEQUAL@0x431844, MULTIEQUAL@0x431a38 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x431844 | INDIRECT@0x431858 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x431878 | INDIRECT@0x431888 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4318e0 | INDIRECT@0x4318f0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x431958 | INDIRECT@0x431968 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4319c0 | INDIRECT@0x4319c4 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x431a38 | INDIRECT@0x431a6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4317e4 | INDIRECT@0x4317f8, MULTIEQUAL@0x431844, MULTIEQUAL@0x431a38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x431844 | INDIRECT@0x431858 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x431878 | INDIRECT@0x431888 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4318e0 | INDIRECT@0x4318f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x431958 | INDIRECT@0x431968 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4319c0 | INDIRECT@0x4319c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x431a38 | INT_EQUAL@0x431a40, INDIRECT@0x431a6c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4317e4 | INDIRECT@0x4317f8, MULTIEQUAL@0x431844, MULTIEQUAL@0x431a38 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x431844 | INDIRECT@0x431858 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x431878 | INDIRECT@0x431888 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4318e0 | INDIRECT@0x4318f0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x431958 | INDIRECT@0x431968 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4319c0 | INDIRECT@0x4319c4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x431a38 | INDIRECT@0x431a6c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x4317e4 | MULTIEQUAL@0x431a38 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x4318e0 | INDIRECT@0x4318f0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x4319c0 | INDIRECT@0x4319c4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x431a38 | INDIRECT@0x431a6c |
| GVar11 | (register, 0x4098, 4) | 0x431a38 | COPY@0x431a68 |

### SSA Def-Use Graph

Nodes: 222 | Edges: 521

## Decompiler AST

Nodes: 698 | Edges: 697

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43170c | — |
| block_1 | BlockNode | B1 | 0x4317b4 | — |
| block_2 | BlockNode | B2 | 0x4317e4 | — |
| block_3 | BlockNode | B3 | 0x43183c | — |
| block_4 | BlockNode | B4 | 0x431a34 | — |
| block_5 | BlockNode | B5 | 0x431840 | — |
| block_6 | BlockNode | B6 | 0x4317e8 | — |
| block_7 | BlockNode | B7 | 0x431844 | — |
| block_8 | BlockNode | B8 | 0x431874 | — |
| block_9 | BlockNode | B9 | 0x431878 | — |
| block_10 | BlockNode | B10 | 0x431898 | — |
| block_11 | BlockNode | B11 | 0x4318a8 | — |
| block_12 | BlockNode | B12 | 0x4318e0 | — |
| block_13 | BlockNode | B13 | 0x431954 | — |
| block_14 | BlockNode | B14 | 0x431958 | — |
| block_15 | BlockNode | B15 | 0x431978 | — |
| block_16 | BlockNode | B16 | 0x431988 | — |
| block_17 | BlockNode | B17 | 0x4319c0 | — |
| block_18 | BlockNode | B18 | 0x4319e8 | — |
| block_19 | BlockNode | B19 | 0x4319f8 | — |
| block_20 | BlockNode | B20 | 0x431a38 | — |
| block_21 | BlockNode | B21 | 0x431a6c | — |
| block_22 | BlockNode | B22 | 0x431a48 | — |
| stmt_0 | StmtNode | call | 0x43172c | 0 |
| expr_1 | ExprNode | (unique, 0x10000171, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x431730 | 1 |
| expr_3 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x10000171, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x431730 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431730 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ab, 8) | — | — |
| stmt_8 | StmtNode | call | 0x431758 | 4 |
| expr_9 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001af, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x431758 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x49, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x431758 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x431758 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x431758 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x431758 | 9 |
| expr_19 | ExprNode | (unique, 0x100001af, 8) (const, 0x837b8d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x431758 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ef, 8) (const, 0x837b97, 8) | — | — |
| stmt_22 | StmtNode | call | 0x431760 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3202c0, 8), (const, 0x1f02, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x431760 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x431760 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431760 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431760 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | call | 0x431778 | 16 |
| expr_33 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001b7, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x431778 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x431778 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431778 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431778 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431778 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b7, 8) (const, 0x837b8d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x431778 | 22 |
| expr_45 | ExprNode | (unique, 0x100001f7, 8) (const, 0x837baa, 8) | — | — |
| stmt_46 | StmtNode | call | 0x431780 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x324240, 8), (const, 0x8b31, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x431780 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431780 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431780 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431780 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | call | 0x43178c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x324240, 8), (const, 0x8b30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43178c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43178c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43178c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43178c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | call | 0x431794 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32e250, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x431794 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x431794 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x65, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x431794 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x431794 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43179c | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43179c | 39 |
| expr_79 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4317a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e020, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4317a0 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4317a0 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4317a0 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4317a0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4317ac | 45 |
| expr_91 | ExprNode | None (ram, 0x32e020, 8), (register, 0x4098, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4317ac | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4317ac | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4317ac | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4317ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4317b0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4317b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4317e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x4317cc | 52 |
| expr_105 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001bf, 8), (unique, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4317cc | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4317cc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4317cc | 55 |
| expr_111 | ExprNode | (unique, 0x100001bf, 8) (const, 0x837b8d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4317cc | 56 |
| expr_113 | ExprNode | (unique, 0x100001ff, 8) (const, 0x837bb9, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4317d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4317d8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe80, 8) (unique, 0x100003a3, 8), (const, 0x8a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4317d8 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x8a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4317d8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4317d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4317e0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4317e4 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4317e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x43183c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4317e4 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4317e4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (register, 0x4... | — | — |
| stmt_134 | StmtNode | assignment | 0x4317e4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x4317e4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x4317e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x4317e4 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 8) (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4317e4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 8) (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4317f0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4317f8 | 73 |
| expr_147 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000207, 8), (regi... | — | — |
| stmt_148 | StmtNode | assignment | 0x4317f8 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4317f8 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xa1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4317f8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4317f8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000207, 8) (const, 0x837bd1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x431810 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_158 | StmtNode | call | 0x431814 | 79 |
| expr_159 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001c7, 8), (unique, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x431814 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x431814 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xbd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x431814 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x431814 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c7, 8) (const, 0x837b8d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x431814 | 84 |
| expr_169 | ExprNode | (unique, 0x1000020f, 8) (const, 0x837bd9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x431818 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_172 | StmtNode | call | 0x43181c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x4315cc, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43181c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xc6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43181c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xc6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x43181c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | store | 0x431824 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x431824 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x431824 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x431824 | 93 |
| expr_187 | ExprNode | (unique, 0x10000267, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x431824 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000267, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | call | 0x431828 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x431828 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xd5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x431828 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xd5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x431828 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_198 | StmtNode | store | 0x431830 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x431830 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x431830 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xe2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x431830 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xe2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x431830 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x431830 | 104 |
| expr_209 | ExprNode | (unique, 0x10000287, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x431830 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000287, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x431834 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x431838 | 107 |
| expr_215 | ExprNode | None (ram, 0x431844, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x43183c | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x43183c | 109 |
| expr_219 | ExprNode | None (ram, 0x431a34, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x431840 | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x431844 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 4) (unique, 0x22f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x431844 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x431844 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x431844 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x431844 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x431848 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_234 | StmtNode | call | 0x431858 | 117 |
| expr_235 | ExprNode | None (ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (uniqu... | — | — |
| stmt_236 | StmtNode | assignment | 0x431858 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x103, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x431858 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x103, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x431858 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43185c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x431864 | 122 |
| expr_245 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_246 | StmtNode | call | 0x431868 | 123 |
| expr_247 | ExprNode | None (ram, 0x322e40, 8), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x431868 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x431868 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x108, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x431868 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_254 | StmtNode | load | 0x43186c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43186c | 128 |
| expr_257 | ExprNode | (unique, 0x100002b7, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43186c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b7, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x431870 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x431870 | 131 |
| expr_263 | ExprNode | None (ram, 0x431878, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x431874 | 132 |
| expr_265 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x431874 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x111, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x431874 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x111, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x431874 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x431878 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x431878 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x431878 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x43187c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x431884 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x431888 | 141 |
| expr_283 | ExprNode | None (ram, 0x330af0, 8), (register, 0x4000, 4), (const, 0x8b84, 8), (unique, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x431888 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x11f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x431888 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x11f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x431888 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x11f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x431888 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x431888 | 146 |
| expr_293 | ExprNode | (unique, 0x10000397, 4) (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x43188c | 147 |
| expr_295 | ExprNode | (register, 0x40c8, 8) (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x431894 | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x431894 | 149 |
| expr_299 | ExprNode | None (ram, 0x4318e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | call | 0x43189c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40c8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x43189c | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x131, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43189c | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x131, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43189c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x131, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43189c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4318a4 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x4318a4 | 156 |
| expr_313 | ExprNode | None (ram, 0x4318e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | call | 0x4318b8 | 157 |
| expr_315 | ExprNode | None (ram, 0x31c7d0, 8), (register, 0x4000, 4), (unique, 0x10000397, 4), (con... | — | — |
| stmt_316 | StmtNode | assignment | 0x4318b8 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4318b8 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x13a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4318b8 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x13a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4318b8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | — | — |
| stmt_324 | StmtNode | call | 0x4318d4 | 162 |
| expr_325 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001cf, 8), (unique, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x4318d4 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x150, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4318d4 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x150, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4318d4 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x150, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4318d4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4318d4 | 167 |
| expr_335 | ExprNode | (unique, 0x100001cf, 8) (const, 0x837b8d, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4318d4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000227, 8) (const, 0x838ec7, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4318dc | 169 |
| expr_339 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4318dc | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x153, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4318dc | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x153, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4318dc | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x153, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4318dc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4318e0 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x4318e0 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x4318e0 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x4318e0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x4318e8 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_358 | StmtNode | call | 0x4318f0 | 179 |
| expr_359 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000021f, 8), (regi... | — | — |
| stmt_360 | StmtNode | assignment | 0x4318f0 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x165, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4318f0 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x165, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4318f0 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x165, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4318f0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4318f0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000021f, 8) (const, 0x837bed, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x431908 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_372 | StmtNode | call | 0x43190c | 186 |
| expr_373 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001d7, 8), (unique, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x43190c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x181, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43190c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x181, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x43190c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x181, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x43190c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x181, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x43190c | 191 |
| expr_383 | ExprNode | (unique, 0x100001d7, 8) (const, 0x837b8d, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x43190c | 192 |
| expr_385 | ExprNode | (unique, 0x10000217, 8) (const, 0x837bd9, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x431910 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_388 | StmtNode | call | 0x431914 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x4315cc, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x431914 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x431914 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x18a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x431914 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x18a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x431914 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18a, 4) | — | — |
| stmt_398 | StmtNode | store | 0x431920 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x431920 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x198, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x431920 | 201 |
| expr_403 | ExprNode | (unique, 0x100002ff, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x431920 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ff, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | call | 0x431924 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x431924 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x19a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x431924 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x19a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x431924 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x19a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x431924 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19a, 4) | — | — |
| stmt_416 | StmtNode | store | 0x43192c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43192c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43192c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1a7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x43192c | 211 |
| expr_423 | ExprNode | (unique, 0x1000031f, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x43192c | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031f, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x431930 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x431934 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_430 | StmtNode | call | 0x431940 | 215 |
| expr_431 | ExprNode | None (ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (uniqu... | — | — |
| stmt_432 | StmtNode | assignment | 0x431940 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1b9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x431940 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x1b9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x431940 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x1b9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x431940 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4) | — | — |
| stmt_440 | StmtNode | call | 0x431948 | 220 |
| expr_441 | ExprNode | None (ram, 0x322e40, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x431948 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1bc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x431948 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x1bc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x431948 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x1bc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x431948 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | — | — |
| stmt_450 | StmtNode | load | 0x43194c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x43194c | 226 |
| expr_453 | ExprNode | (unique, 0x10000347, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x43194c | 227 |
| expr_455 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000347, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x431950 | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x431950 | 229 |
| expr_459 | ExprNode | None (ram, 0x431958, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | call | 0x431954 | 230 |
| expr_461 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x431954 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1c5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x431954 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x1c5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x431954 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x1c5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x431954 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x431958 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x431958 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x431958 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43172c | (unique, 0x10000171, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000171, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x431730 | (unique, 0x100003ab, 8) = (unique, 0x10000171, 8) + (const, 0x28, 8) | (unique, 0x100003ab, 8) | (unique, 0x10000171, 8), (const, 0x28, 8) | exact |
| 2 | 0x431730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x431730 | (unique, 0xc200, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8) | inferred |
| 4 | 0x431758 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001af, 8), (unique, 0x100001ef, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001af, 8), (uniq... | inferred |
| 5 | 0x431758 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x49, 4) | inferred |
| 6 | 0x431758 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x49, 4) | inferred |
| 7 | 0x431758 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x49, 4) | inferred |
| 8 | 0x431758 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x49, 4) | inferred |
| 9 | 0x431758 | (unique, 0x100001af, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001af, 8) | (const, 0x837b8d, 8) | inferred |
| 10 | 0x431758 | (unique, 0x100001ef, 8) = copy((const, 0x837b97, 8)) | (unique, 0x100001ef, 8) | (const, 0x837b97, 8) | inferred |
| 11 | 0x431760 | (register, 0x4000, 8) = (ram, 0x3202c0, 8)((const, 0x1f02, 8)) | (register, 0x4000, 8) | (ram, 0x3202c0, 8), (const, 0x1f02, 8) | inferred |
| 12 | 0x431760 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4) | inferred |
| 13 | 0x431760 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x4c, 4) | inferred |
| 14 | 0x431760 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x4c, 4) | inferred |
| 15 | 0x431760 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4c, 4) | inferred |
| 16 | 0x431778 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001b7, 8), (unique, 0x100001f7, 8), (register, 0x4000, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001b7, 8), (uniq... | inferred |
| 17 | 0x431778 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x431778 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x5b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x5b, 4) | inferred |
| 19 | 0x431778 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x431778 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | inferred |
| 21 | 0x431778 | (unique, 0x100001b7, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001b7, 8) | (const, 0x837b8d, 8) | inferred |
| 22 | 0x431778 | (unique, 0x100001f7, 8) = copy((const, 0x837baa, 8)) | (unique, 0x100001f7, 8) | (const, 0x837baa, 8) | inferred |
| 23 | 0x431780 | (register, 0x4000, 4) = (ram, 0x324240, 8)((const, 0x8b31, 8)) | (register, 0x4000, 4) | (ram, 0x324240, 8), (const, 0x8b31, 8) | inferred |
| 24 | 0x431780 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x431780 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x5e, 4) | inferred |
| 26 | 0x431780 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4) | inferred |
| 27 | 0x431780 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | inferred |
| 28 | 0x43178c | (register, 0x4000, 4) = (ram, 0x324240, 8)((const, 0x8b30, 8)) | (register, 0x4000, 4) | (ram, 0x324240, 8), (const, 0x8b30, 8) | inferred |
| 29 | 0x43178c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x62, 4) | inferred |
| 30 | 0x43178c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x62, 4) | inferred |
| 31 | 0x43178c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x62, 4) | inferred |
| 32 | 0x43178c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 33 | 0x431794 | (register, 0x4000, 8) = (ram, 0x32e250, 8)() | (register, 0x4000, 8) | (ram, 0x32e250, 8) | inferred |
| 34 | 0x431794 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x65, 4) | inferred |
| 35 | 0x431794 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x65, 4) | inferred |
| 36 | 0x431794 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x65, 4) | inferred |
| 37 | 0x431794 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 38 | 0x43179c | (register, 0x4098, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 39 | 0x43179c | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4317a0 | (ram, 0x32e020, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32e020, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x4317a0 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x69, 4) | inferred |
| 42 | 0x4317a0 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x69, 4) | inferred |
| 43 | 0x4317a0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x69, 4) | inferred |
| 44 | 0x4317a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x69, 4) | inferred |
| 45 | 0x4317ac | (ram, 0x32e020, 8)((register, 0x4098, 8), (register, 0x4000, 4)) |  | (ram, 0x32e020, 8), (register, 0x4098, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x4317ac | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x4317ac | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x6d, 4) | inferred |
| 48 | 0x4317ac | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4) | inferred |
| 49 | 0x4317ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | inferred |
| 50 | 0x4317b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4317b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4317e4, 1) |  | (ram, 0x4317e4, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4317cc | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001bf, 8), (unique, 0x100001ff, 8), (register, 0x4008, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001bf, 8), (uniq... | inferred |
| 53 | 0x4317cc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x85, 4) | inferred |
| 54 | 0x4317cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | inferred |
| 55 | 0x4317cc | (unique, 0x100001bf, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001bf, 8) | (const, 0x837b8d, 8) | inferred |
| 56 | 0x4317cc | (unique, 0x100001ff, 8) = copy((const, 0x837bb9, 8)) | (unique, 0x100001ff, 8) | (const, 0x837bb9, 8) | inferred |
| 57 | 0x4317d8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x4317d8 | (stack, 0xfffffffffffffe80, 8) = indirect((unique, 0x100003a3, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe80, 8) | (unique, 0x100003a3, 8), (const, 0x8a, 4) | inferred |
| 59 | 0x4317d8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x8a, 4) | inferred |
| 60 | 0x4317d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | inferred |
| 61 | 0x4317d8 | (unique, 0x100003a3, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x4317e0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4317e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4317e4 | if ((unique, 0x31600, 1)) goto (ram, 0x43183c, 1) |  | (ram, 0x43183c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x4317e4 | (register, 0x40b8, 4) = int_zext((unique, 0x31600, 1)) | (register, 0x40b8, 4) | (unique, 0x31600, 1) | inferred |
| 66 | 0x4317e4 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (register, 0x4000, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (register, 0x4000, 4) | inferred |
| 67 | 0x4317e4 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 68 | 0x4317e4 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 69 | 0x4317e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 70 | 0x4317e4 | (register, 0x40b8, 8) = int_zext((unique, 0x31600, 1)) | (register, 0x40b8, 8) | (unique, 0x31600, 1) | inferred |
| 71 | 0x4317e4 | (register, 0x40b8, 8) = int_zext((unique, 0x31600, 1)) | (register, 0x40b8, 8) | (unique, 0x31600, 1) | inferred |
| 72 | 0x4317f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 73 | 0x4317f8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000207, 8), (register, 0x4000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000207, 8), ... | inferred |
| 74 | 0x4317f8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xa1, 4) | inferred |
| 75 | 0x4317f8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xa1, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xa1, 4) | inferred |
| 76 | 0x4317f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 77 | 0x4317f8 | (unique, 0x10000207, 8) = copy((const, 0x837bd1, 8)) | (unique, 0x10000207, 8) | (const, 0x837bd1, 8) | inferred |
| 78 | 0x431810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 79 | 0x431814 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001c7, 8), (unique, 0x1000020f, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001c7, 8), (uniq... | inferred |
| 80 | 0x431814 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4) | inferred |
| 81 | 0x431814 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xbd, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xbd, 4) | inferred |
| 82 | 0x431814 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | inferred |
| 83 | 0x431814 | (unique, 0x100001c7, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001c7, 8) | (const, 0x837b8d, 8) | inferred |
| 84 | 0x431814 | (unique, 0x1000020f, 8) = copy((const, 0x837bd9, 8)) | (unique, 0x1000020f, 8) | (const, 0x837bd9, 8) | inferred |
| 85 | 0x431818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 86 | 0x43181c | (register, 0x4000, 8) = (ram, 0x4315cc, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x4315cc, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x43181c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xc6, 4) | inferred |
| 88 | 0x43181c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xc6, 4) | inferred |
| 89 | 0x43181c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | inferred |
| 90 | 0x431824 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 91 | 0x431824 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | inferred |
| 92 | 0x431824 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 93 | 0x431824 | (unique, 0x10000267, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x10000267, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 94 | 0x431824 | (unique, 0xe300, 8) = ptradd((unique, 0x10000267, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 95 | 0x431828 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x431828 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xd5, 4) | inferred |
| 97 | 0x431828 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xd5, 4) | inferred |
| 98 | 0x431828 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 99 | 0x431830 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 100 | 0x431830 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x431830 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xe2, 4) | inferred |
| 102 | 0x431830 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe2, 4) | inferred |
| 103 | 0x431830 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | inferred |
| 104 | 0x431830 | (unique, 0x10000287, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x10000287, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 105 | 0x431830 | (unique, 0xe300, 8) = ptradd((unique, 0x10000287, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000287, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 106 | 0x431834 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 107 | 0x431838 | branch((ram, 0x431844, 1)) |  | (ram, 0x431844, 1) | inferred |
| 108 | 0x43183c | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 109 | 0x43183c | if ((unique, 0x31500, 1)) goto (ram, 0x431a34, 1) |  | (ram, 0x431a34, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x431840 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 111 | 0x431844 | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (register, 0x40b8, 4) | inferred |
| 112 | 0x431844 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 113 | 0x431844 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 114 | 0x431844 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 115 | 0x431844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 116 | 0x431848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 117 | 0x431858 | (ram, 0x330e90, 8)((register, 0x4000, 4), (register, 0x40b8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (... | inferred |
| 118 | 0x431858 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x103, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x103, 4) | inferred |
| 119 | 0x431858 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x103, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x103, 4) | inferred |
| 120 | 0x431858 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 121 | 0x43185c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 122 | 0x431864 | (register, 0x40d8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 123 | 0x431868 | (ram, 0x322e40, 8)((register, 0x4000, 4)) |  | (ram, 0x322e40, 8), (register, 0x4000, 4) | inferred |
| 124 | 0x431868 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x108, 4) | inferred |
| 125 | 0x431868 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x108, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x108, 4) | inferred |
| 126 | 0x431868 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 127 | 0x43186c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x43186c | (unique, 0x100002b7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x100002b7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 129 | 0x43186c | (unique, 0xe300, 8) = ptradd((unique, 0x100002b7, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b7, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 130 | 0x431870 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x431870 | if ((unique, 0x31600, 1)) goto (ram, 0x431878, 1) |  | (ram, 0x431878, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x431874 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x431874 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x111, 4) | inferred |
| 134 | 0x431874 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x111, 4) | inferred |
| 135 | 0x431874 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 136 | 0x431878 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 137 | 0x431878 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 138 | 0x431878 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 139 | 0x43187c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 140 | 0x431884 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x431888 | (ram, 0x330af0, 8)((register, 0x4000, 4), (const, 0x8b84, 8), (unique, 0x23700, 8)) |  | (ram, 0x330af0, 8), (register, 0x4000, 4), (const, 0x8b84, 8), (uni... | inferred |
| 142 | 0x431888 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x11f, 4) | inferred |
| 143 | 0x431888 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x11f, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x11f, 4) | inferred |
| 144 | 0x431888 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x11f, 4) | inferred |
| 145 | 0x431888 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | inferred |
| 146 | 0x431888 | (unique, 0x10000397, 4) = copy((stack, 0xfffffffffffffe94, 4)) | (unique, 0x10000397, 4) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 147 | 0x43188c | (register, 0x40c8, 8) = int_sext((stack, 0xfffffffffffffe94, 4)) | (register, 0x40c8, 8) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 148 | 0x431894 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 149 | 0x431894 | if ((unique, 0x2400, 1)) goto (ram, 0x4318e0, 1) |  | (ram, 0x4318e0, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x43189c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c8, 8) | inferred |
| 151 | 0x43189c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x131, 4) | inferred |
| 152 | 0x43189c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x131, 4) | inferred |
| 153 | 0x43189c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x131, 4) | inferred |
| 154 | 0x43189c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | inferred |
| 155 | 0x4318a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4318a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4318e0, 1) |  | (ram, 0x4318e0, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x4318b8 | (ram, 0x31c7d0, 8)((register, 0x4000, 4), (unique, 0x10000397, 4), (const, 0x0, 8), (register, 0x4000, 8)) |  | (ram, 0x31c7d0, 8), (register, 0x4000, 4), (unique, 0x10000397, 4),... | inferred |
| 158 | 0x4318b8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4) | inferred |
| 159 | 0x4318b8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x13a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x13a, 4) | inferred |
| 160 | 0x4318b8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x13a, 4) | inferred |
| 161 | 0x4318b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | inferred |
| 162 | 0x4318d4 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001cf, 8), (unique, 0x10000227, 8), (register, 0x4000, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001cf, 8), (uniq... | inferred |
| 163 | 0x4318d4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x150, 4) | inferred |
| 164 | 0x4318d4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x150, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x150, 4) | inferred |
| 165 | 0x4318d4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x150, 4) | inferred |
| 166 | 0x4318d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | inferred |
| 167 | 0x4318d4 | (unique, 0x100001cf, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001cf, 8) | (const, 0x837b8d, 8) | inferred |
| 168 | 0x4318d4 | (unique, 0x10000227, 8) = copy((const, 0x838ec7, 8)) | (unique, 0x10000227, 8) | (const, 0x838ec7, 8) | inferred |
| 169 | 0x4318dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x4318dc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x153, 4) | inferred |
| 171 | 0x4318dc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x153, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x153, 4) | inferred |
| 172 | 0x4318dc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x153, 4) | inferred |
| 173 | 0x4318dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 174 | 0x4318e0 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (st... | inferred |
| 175 | 0x4318e0 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 176 | 0x4318e0 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 177 | 0x4318e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 178 | 0x4318e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 179 | 0x4318f0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000021f, 8), (register, 0x4000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000021f, 8), ... | inferred |
| 180 | 0x4318f0 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x165, 4) | inferred |
| 181 | 0x4318f0 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x165, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x165, 4) | inferred |
| 182 | 0x4318f0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x165, 4) | inferred |
| 183 | 0x4318f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | inferred |
| 184 | 0x4318f0 | (unique, 0x1000021f, 8) = copy((const, 0x837bed, 8)) | (unique, 0x1000021f, 8) | (const, 0x837bed, 8) | inferred |
| 185 | 0x431908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 186 | 0x43190c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001d7, 8), (unique, 0x10000217, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001d7, 8), (uniq... | inferred |
| 187 | 0x43190c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x181, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x181, 4) | inferred |
| 188 | 0x43190c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x181, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x181, 4) | inferred |
| 189 | 0x43190c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x181, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x181, 4) | inferred |
| 190 | 0x43190c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x181, 4) | inferred |
| 191 | 0x43190c | (unique, 0x100001d7, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001d7, 8) | (const, 0x837b8d, 8) | inferred |
| 192 | 0x43190c | (unique, 0x10000217, 8) = copy((const, 0x837bd9, 8)) | (unique, 0x10000217, 8) | (const, 0x837bd9, 8) | inferred |
| 193 | 0x431910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 194 | 0x431914 | (register, 0x4000, 8) = (ram, 0x4315cc, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x4315cc, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x431914 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4) | inferred |
| 196 | 0x431914 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x18a, 4) | inferred |
| 197 | 0x431914 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x18a, 4) | inferred |
| 198 | 0x431914 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18a, 4) | inferred |
| 199 | 0x431920 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 200 | 0x431920 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x198, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x198, 4) | inferred |
| 201 | 0x431920 | (unique, 0x100002ff, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x100002ff, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 202 | 0x431920 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ff, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 203 | 0x431924 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x431924 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x19a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x19a, 4) | inferred |
| 205 | 0x431924 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x19a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x19a, 4) | inferred |
| 206 | 0x431924 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x19a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x19a, 4) | inferred |
| 207 | 0x431924 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19a, 4) | inferred |
| 208 | 0x43192c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 209 | 0x43192c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x43192c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1a7, 4) | inferred |
| 211 | 0x43192c | (unique, 0x1000031f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x1000031f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 212 | 0x43192c | (unique, 0xe300, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 213 | 0x431930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 214 | 0x431934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 215 | 0x431940 | (ram, 0x330e90, 8)((register, 0x4000, 4), (register, 0x40b8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330e90, 8), (register, 0x4000, 4), (register, 0x40b8, 4), (... | inferred |
| 216 | 0x431940 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1b9, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1b9, 4) | inferred |
| 217 | 0x431940 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1b9, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1b9, 4) | inferred |
| 218 | 0x431940 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1b9, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1b9, 4) | inferred |
| 219 | 0x431940 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4) | inferred |
| 220 | 0x431948 | (ram, 0x322e40, 8)((register, 0x4000, 4)) |  | (ram, 0x322e40, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x431948 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1bc, 4) | inferred |
| 222 | 0x431948 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1bc, 4) | inferred |
| 223 | 0x431948 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1bc, 4) | inferred |
| 224 | 0x431948 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | inferred |
| 225 | 0x43194c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 226 | 0x43194c | (unique, 0x10000347, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x10000347, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 227 | 0x43194c | (unique, 0xe300, 8) = ptradd((unique, 0x10000347, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000347, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 228 | 0x431950 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x431950 | if ((unique, 0x31600, 1)) goto (ram, 0x431958, 1) |  | (ram, 0x431958, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x431954 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x431954 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1c5, 4) | inferred |
| 232 | 0x431954 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1c5, 4) | inferred |
| 233 | 0x431954 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1c5, 4) | inferred |
| 234 | 0x431954 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | inferred |
| 235 | 0x431958 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 236 | 0x431958 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 237 | 0x431958 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 238 | 0x43195c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 239 | 0x431964 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x431968 | (ram, 0x330af0, 8)((register, 0x4000, 4), (const, 0x8b84, 8), (unique, 0x23700, 8)) |  | (ram, 0x330af0, 8), (register, 0x4000, 4), (const, 0x8b84, 8), (uni... | inferred |
| 241 | 0x431968 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1d3, 4) | inferred |
| 242 | 0x431968 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4) | inferred |
| 243 | 0x431968 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1d3, 4) | inferred |
| 244 | 0x431968 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4) | inferred |
| 245 | 0x431968 | (unique, 0x1000039b, 4) = copy((stack, 0xfffffffffffffe94, 4)) | (unique, 0x1000039b, 4) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 246 | 0x43196c | (register, 0x40b0, 8) = int_sext((stack, 0xfffffffffffffe94, 4)) | (register, 0x40b0, 8) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 247 | 0x431974 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 248 | 0x431974 | if ((unique, 0x2400, 1)) goto (ram, 0x4319c0, 1) |  | (ram, 0x4319c0, 1), (unique, 0x2400, 1) | inferred |
| 249 | 0x43197c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 250 | 0x43197c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1e5, 4) | inferred |
| 251 | 0x43197c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1e5, 4) | inferred |
| 252 | 0x43197c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1e5, 4) | inferred |
| 253 | 0x43197c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | inferred |
| 254 | 0x431984 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x431984 | if ((unique, 0x31600, 1)) goto (ram, 0x4319c0, 1) |  | (ram, 0x4319c0, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x431998 | (ram, 0x31c7d0, 8)((register, 0x4000, 4), (unique, 0x1000039b, 4), (const, 0x0, 8), (register, 0x4000, 8)) |  | (ram, 0x31c7d0, 8), (register, 0x4000, 4), (unique, 0x1000039b, 4),... | inferred |
| 257 | 0x431998 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1ee, 4) | inferred |
| 258 | 0x431998 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1ee, 4) | inferred |
| 259 | 0x431998 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1ee, 4) | inferred |
| 260 | 0x431998 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4) | inferred |
| 261 | 0x4319b4 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001df, 8), (unique, 0x1000022f, 8), (register, 0x4000, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001df, 8), (uniq... | inferred |
| 262 | 0x4319b4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x204, 4) | inferred |
| 263 | 0x4319b4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x204, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x204, 4) | inferred |
| 264 | 0x4319b4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x204, 4) | inferred |
| 265 | 0x4319b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x204, 4) | inferred |
| 266 | 0x4319b4 | (unique, 0x100001df, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001df, 8) | (const, 0x837b8d, 8) | inferred |
| 267 | 0x4319b4 | (unique, 0x1000022f, 8) = copy((const, 0x838ec7, 8)) | (unique, 0x1000022f, 8) | (const, 0x838ec7, 8) | inferred |
| 268 | 0x4319bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x4319bc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x207, 4) | inferred |
| 270 | 0x4319bc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x207, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x207, 4) | inferred |
| 271 | 0x4319bc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x207, 4) | inferred |
| 272 | 0x4319bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x207, 4) | inferred |
| 273 | 0x4319c0 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (st... | inferred |
| 274 | 0x4319c0 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 275 | 0x4319c0 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 276 | 0x4319c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 277 | 0x4319c4 | (ram, 0x330c60, 8)((register, 0x4098, 8)) |  | (ram, 0x330c60, 8), (register, 0x4098, 8) | inferred |
| 278 | 0x4319c4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x20a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x20a, 4) | inferred |
| 279 | 0x4319c4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x20a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x20a, 4) | inferred |
| 280 | 0x4319c4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x20a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x20a, 4) | inferred |
| 281 | 0x4319c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20a, 4) | inferred |
| 282 | 0x4319cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 283 | 0x4319d4 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x4319d8 | (ram, 0x320330, 8)((register, 0x4098, 8), (const, 0x8b84, 8), (unique, 0x23700, 8)) |  | (ram, 0x320330, 8), (register, 0x4098, 8), (const, 0x8b84, 8), (uni... | inferred |
| 285 | 0x4319d8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x218, 4) | inferred |
| 286 | 0x4319d8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x218, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x218, 4) | inferred |
| 287 | 0x4319d8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x218, 4) | inferred |
| 288 | 0x4319d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x218, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x218, 4) | inferred |
| 289 | 0x4319d8 | (unique, 0x1000039f, 4) = copy((stack, 0xfffffffffffffe94, 4)) | (unique, 0x1000039f, 4) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 290 | 0x4319dc | (register, 0x40a8, 8) = int_sext((stack, 0xfffffffffffffe94, 4)) | (register, 0x40a8, 8) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 291 | 0x4319e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffe94, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 292 | 0x4319e4 | if ((unique, 0x2400, 1)) goto (ram, 0x431a38, 1) |  | (ram, 0x431a38, 1), (unique, 0x2400, 1) | inferred |
| 293 | 0x4319ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 294 | 0x4319ec | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x22a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x22a, 4) | inferred |
| 295 | 0x4319ec | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x22a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x22a, 4) | inferred |
| 296 | 0x4319ec | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x22a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x22a, 4) | inferred |
| 297 | 0x4319ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22a, 4) | inferred |
| 298 | 0x4319f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4319f4 | if ((unique, 0x31600, 1)) goto (ram, 0x431a38, 1) |  | (ram, 0x431a38, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x431a08 | (ram, 0x31f9e0, 8)((register, 0x4098, 8), (unique, 0x1000039f, 4), (const, 0x0, 8), (register, 0x4000, 8)) |  | (ram, 0x31f9e0, 8), (register, 0x4098, 8), (unique, 0x1000039f, 4),... | inferred |
| 301 | 0x431a08 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x233, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x233, 4) | inferred |
| 302 | 0x431a08 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x233, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x233, 4) | inferred |
| 303 | 0x431a08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x233, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x233, 4) | inferred |
| 304 | 0x431a08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x233, 4) | inferred |
| 305 | 0x431a24 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100001e7, 8), (unique, 0x10000237, 8), (register, 0x4000, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100001e7, 8), (uniq... | inferred |
| 306 | 0x431a24 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x249, 4) | inferred |
| 307 | 0x431a24 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x249, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x249, 4) | inferred |
| 308 | 0x431a24 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x249, 4) | inferred |
| 309 | 0x431a24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x249, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x249, 4) | inferred |
| 310 | 0x431a24 | (unique, 0x100001e7, 8) = copy((const, 0x837b8d, 8)) | (unique, 0x100001e7, 8) | (const, 0x837b8d, 8) | inferred |
| 311 | 0x431a24 | (unique, 0x10000237, 8) = copy((const, 0x838ec7, 8)) | (unique, 0x10000237, 8) | (const, 0x838ec7, 8) | inferred |
| 312 | 0x431a2c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x431a2c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4) | inferred |
| 314 | 0x431a2c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x24c, 4) | inferred |
| 315 | 0x431a2c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x24c, 4) | inferred |
| 316 | 0x431a2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x24c, 4) | inferred |
| 317 | 0x431a30 | branch((ram, 0x431a38, 1)) |  | (ram, 0x431a38, 1) | inferred |
| 318 | 0x431a34 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x431a38 | (unique, 0x100003b3, 8) = (unique, 0x10000171, 8) + (const, 0x28, 8) | (unique, 0x100003b3, 8) | (unique, 0x10000171, 8), (const, 0x28, 8) | exact |
| 320 | 0x431a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x431a38 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 322 | 0x431a38 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (st... | inferred |
| 323 | 0x431a38 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 324 | 0x431a38 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 325 | 0x431a38 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 326 | 0x431a38 | (unique, 0xc200, 8) = cast((unique, 0x100003b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8) | inferred |
| 327 | 0x431a40 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 328 | 0x431a44 | if ((register, 0x108, 1)) goto (ram, 0x431a6c, 1) |  | (ram, 0x431a6c, 1), (register, 0x108, 1) | inferred |
| 329 | 0x431a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 330 | 0x431a68 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 331 | 0x431a6c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 332 | 0x431a6c | return  |  | (const, 0x1, 4) | inferred |
| 333 | 0x431a6c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x28c, 4) | inferred |
| 334 | 0x431a6c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x28c, 4) | inferred |
| 335 | 0x431a6c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x28c, 4) | inferred |
| 336 | 0x431a6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x28c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x43170c\n0x4317b0"]
    BB1["Block 1\n0x4317b4\n0x4317e0"]
    BB2["Block 2\n0x4317e4\n0x4317e4"]
    BB3["Block 3\n0x43183c\n0x43183c"]
    BB4["Block 4\n0x431a34\n0x431a34"]
    BB5["Block 5\n0x431840\n0x431840"]
    BB6["Block 6\n0x4317e8\n0x431838"]
    BB7["Block 7\n0x431844\n0x431870"]
    BB8["Block 8\n0x431874\n0x431874"]
    BB9["Block 9\n0x431878\n0x431894"]
    BB10["Block 10\n0x431898\n0x4318a4"]
    BB11["Block 11\n0x4318a8\n0x4318dc"]
    BB12["Block 12\n0x4318e0\n0x431950"]
    BB13["Block 13\n0x431954\n0x431954"]
    BB14["Block 14\n0x431958\n0x431974"]
    BB15["Block 15\n0x431978\n0x431984"]
    BB16["Block 16\n0x431988\n0x4319bc"]
    BB17["Block 17\n0x4319c0\n0x4319e4"]
    BB18["Block 18\n0x4319e8\n0x4319f4"]
    BB19["Block 19\n0x4319f8\n0x431a30"]
    BB20["Block 20\n0x431a38\n0x431a44"]
    BB21["Block 21\n0x431a6c\n0x431a6c"]
    BB22["Block 22\n0x431a48\n0x431a68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43170c | 0x4317b0 | 0 | 2 |
| 1 | 0x4317b4 | 0x4317e0 | 1 | 1 |
| 2 | 0x4317e4 | 0x4317e4 | 2 | 2 |
| 3 | 0x43183c | 0x43183c | 1 | 2 |
| 4 | 0x431a34 | 0x431a34 | 1 | 1 |
| 5 | 0x431840 | 0x431840 | 1 | 1 |
| 6 | 0x4317e8 | 0x431838 | 1 | 1 |
| 7 | 0x431844 | 0x431870 | 2 | 2 |
| 8 | 0x431874 | 0x431874 | 1 | 1 |
| 9 | 0x431878 | 0x431894 | 2 | 2 |
| 10 | 0x431898 | 0x4318a4 | 1 | 2 |
| 11 | 0x4318a8 | 0x4318dc | 1 | 1 |
| 12 | 0x4318e0 | 0x431950 | 3 | 2 |
| 13 | 0x431954 | 0x431954 | 1 | 1 |
| 14 | 0x431958 | 0x431974 | 2 | 2 |
| 15 | 0x431978 | 0x431984 | 1 | 2 |
| 16 | 0x431988 | 0x4319bc | 1 | 1 |
| 17 | 0x4319c0 | 0x4319e4 | 3 | 2 |
| 18 | 0x4319e8 | 0x4319f4 | 1 | 2 |
| 19 | 0x4319f8 | 0x431a30 | 1 | 1 |
| 20 | 0x431a38 | 0x431a44 | 4 | 2 |
| 21 | 0x431a6c | 0x431a6c | 1 | 0 |
| 22 | 0x431a48 | 0x431a68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x43170c\n0x4317b3"]
    BB1["Block 1\n0x4317b4\n0x4317e3"]
    BB2["Block 2\n0x4317e4\n0x4317e7"]
    BB3["Block 3\n0x4317e8\n0x4317f7"]
    BB4["Block 4\n0x4317f8\n0x43183b"]
    BB5["Block 5\n0x43183c\n0x43183f"]
    BB6["Block 6\n0x431840\n0x431843"]
    BB7["Block 7\n0x431844\n0x431873"]
    BB8["Block 8\n0x431874\n0x431877"]
    BB9["Block 9\n0x431878\n0x431897"]
    BB10["Block 10\n0x431898\n0x4318a7"]
    BB11["Block 11\n0x4318a8\n0x4318df"]
    BB12["Block 12\n0x4318e0\n0x4318ef"]
    BB13["Block 13\n0x4318f0\n0x431953"]
    BB14["Block 14\n0x431954\n0x431957"]
    BB15["Block 15\n0x431958\n0x431977"]
    BB16["Block 16\n0x431978\n0x431987"]
    BB17["Block 17\n0x431988\n0x4319bf"]
    BB18["Block 18\n0x4319c0\n0x4319e7"]
    BB19["Block 19\n0x4319e8\n0x4319f7"]
    BB20["Block 20\n0x4319f8\n0x431a33"]
    BB21["Block 21\n0x431a34\n0x431a37"]
    BB22["Block 22\n0x431a38\n0x431a47"]
    BB23["Block 23\n0x431a48\n0x431a6b"]
    BB24["Block 24\n0x431a6c\n0x431a6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43170c | 0x4317b3 | 42 |
| 1 | 0x4317b4 | 0x4317e3 | 12 |
| 2 | 0x4317e4 | 0x4317e7 | 1 |
| 3 | 0x4317e8 | 0x4317f7 | 4 |
| 4 | 0x4317f8 | 0x43183b | 17 |
| 5 | 0x43183c | 0x43183f | 1 |
| 6 | 0x431840 | 0x431843 | 1 |
| 7 | 0x431844 | 0x431873 | 12 |
| 8 | 0x431874 | 0x431877 | 1 |
| 9 | 0x431878 | 0x431897 | 8 |
| 10 | 0x431898 | 0x4318a7 | 4 |
| 11 | 0x4318a8 | 0x4318df | 14 |
| 12 | 0x4318e0 | 0x4318ef | 4 |
| 13 | 0x4318f0 | 0x431953 | 25 |
| 14 | 0x431954 | 0x431957 | 1 |
| 15 | 0x431958 | 0x431977 | 8 |
| 16 | 0x431978 | 0x431987 | 4 |
| 17 | 0x431988 | 0x4319bf | 14 |
| 18 | 0x4319c0 | 0x4319e7 | 10 |
| 19 | 0x4319e8 | 0x4319f7 | 4 |
| 20 | 0x4319f8 | 0x431a33 | 15 |
| 21 | 0x431a34 | 0x431a37 | 1 |
| 22 | 0x431a38 | 0x431a47 | 4 |
| 23 | 0x431a48 | 0x431a6b | 9 |
| 24 | 0x431a6c | 0x431a6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prepend | char * |
| parameter | prog | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x324240, 8) |
| call_arg | callee: (ram, 0x324240, 8) |
| call_arg | callee: (ram, 0x32e250, 8) |
| call_arg | callee: (ram, 0x32e020, 8) |
| call_arg | callee: (ram, 0x32e020, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x4315cc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e90, 8) |
| call_arg | callee: (ram, 0x322e40, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x330af0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31c7d0, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x4315cc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |

## Call Graph

```mermaid
flowchart LR
    nv_load_program["nv_load_program"]
    None_callee[""]
    nv_load_program -->|"call"| None_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    glGetString_callee["glGetString"]
    nv_load_program -->|"call"| glGetString_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    glCreateShader_callee["glCreateShader"]
    nv_load_program -->|"call"| glCreateShader_callee
    glCreateShader_callee["glCreateShader"]
    nv_load_program -->|"call"| glCreateShader_callee
    glCreateProgram_callee["glCreateProgram"]
    nv_load_program -->|"call"| glCreateProgram_callee
    glAttachShader_callee["glAttachShader"]
    nv_load_program -->|"call"| glAttachShader_callee
    glAttachShader_callee["glAttachShader"]
    nv_load_program -->|"call"| glAttachShader_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    strlen_callee["strlen"]
    nv_load_program -->|"call"| strlen_callee
    sprintf_callee["sprintf"]
    nv_load_program -->|"call"| sprintf_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    load_file_callee["load_file"]
    nv_load_program -->|"call"| load_file_callee
    strlen_callee["strlen"]
    nv_load_program -->|"call"| strlen_callee
    glShaderSource_callee["glShaderSource"]
    nv_load_program -->|"call"| glShaderSource_callee
    glCompileShader_callee["glCompileShader"]
    nv_load_program -->|"call"| glCompileShader_callee
    operator_delete___callee["operator.delete[]"]
    nv_load_program -->|"call"| operator_delete___callee
    glGetShaderiv_callee["glGetShaderiv"]
    nv_load_program -->|"call"| glGetShaderiv_callee
    malloc_callee["malloc"]
    nv_load_program -->|"call"| malloc_callee
    glGetShaderInfoLog_callee["glGetShaderInfoLog"]
    nv_load_program -->|"call"| glGetShaderInfoLog_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    free_callee["free"]
    nv_load_program -->|"call"| free_callee
    sprintf_callee["sprintf"]
    nv_load_program -->|"call"| sprintf_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    load_file_callee["load_file"]
    nv_load_program -->|"call"| load_file_callee
    strlen_callee["strlen"]
    nv_load_program -->|"call"| strlen_callee
    glShaderSource_callee["glShaderSource"]
    nv_load_program -->|"call"| glShaderSource_callee
    glCompileShader_callee["glCompileShader"]
    nv_load_program -->|"call"| glCompileShader_callee
    operator_delete___callee["operator.delete[]"]
    nv_load_program -->|"call"| operator_delete___callee
    glGetShaderiv_callee["glGetShaderiv"]
    nv_load_program -->|"call"| glGetShaderiv_callee
    malloc_callee["malloc"]
    nv_load_program -->|"call"| malloc_callee
    glGetShaderInfoLog_callee["glGetShaderInfoLog"]
    nv_load_program -->|"call"| glGetShaderInfoLog_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    free_callee["free"]
    nv_load_program -->|"call"| free_callee
    glLinkProgram_callee["glLinkProgram"]
    nv_load_program -->|"call"| glLinkProgram_callee
    glGetProgramiv_callee["glGetProgramiv"]
    nv_load_program -->|"call"| glGetProgramiv_callee
    malloc_callee["malloc"]
    nv_load_program -->|"call"| malloc_callee
    glGetProgramInfoLog_callee["glGetProgramInfoLog"]
    nv_load_program -->|"call"| glGetProgramInfoLog_callee
    __android_log_print_callee["__android_log_print"]
    nv_load_program -->|"call"| __android_log_print_callee
    free_callee["free"]
    nv_load_program -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    nv_load_program -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43172c` | No | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x431758` | No | Yes | __android_log_print |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x431760` | No | Yes | glGetString |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x431778` | No | Yes | __android_log_print |
| `glCreateShader` | `<EXTERNAL>` | `0x324240` | `0x431780` | No | Yes | glCreateShader |
| `glCreateShader` | `<EXTERNAL>` | `0x324240` | `0x43178c` | No | Yes | glCreateShader |
| `glCreateProgram` | `<EXTERNAL>` | `0x32e250` | `0x431794` | No | Yes | glCreateProgram |
| `glAttachShader` | `<EXTERNAL>` | `0x32e020` | `0x4317a0` | No | Yes | glAttachShader |
| `glAttachShader` | `<EXTERNAL>` | `0x32e020` | `0x4317ac` | No | Yes | glAttachShader |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4317cc` | No | Yes | __android_log_print |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4317d8` | No | Yes | strlen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4317f8` | No | Yes | sprintf |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x431814` | No | Yes | __android_log_print |
| `load_file` | `—` | `0x4315cc` | `0x43181c` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x431828` | No | Yes | strlen |
| `glShaderSource` | `<EXTERNAL>` | `0x330e90` | `0x431858` | No | Yes | glShaderSource |
| `glCompileShader` | `<EXTERNAL>` | `0x322e40` | `0x431868` | No | Yes | glCompileShader |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x431874` | No | Yes | operator.delete[] |
| `glGetShaderiv` | `<EXTERNAL>` | `0x330af0` | `0x431888` | No | Yes | glGetShaderiv |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43189c` | No | Yes | malloc |
| `glGetShaderInfoLog` | `<EXTERNAL>` | `0x31c7d0` | `0x4318b8` | No | Yes | glGetShaderInfoLog |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4318d4` | No | Yes | __android_log_print |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4318dc` | No | Yes | free |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4318f0` | No | Yes | sprintf |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x43190c` | No | Yes | __android_log_print |
| `load_file` | `—` | `0x4315cc` | `0x431914` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x431924` | No | Yes | strlen |
| `glShaderSource` | `<EXTERNAL>` | `0x330e90` | `0x431940` | No | Yes | glShaderSource |
| `glCompileShader` | `<EXTERNAL>` | `0x322e40` | `0x431948` | No | Yes | glCompileShader |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x431954` | No | Yes | operator.delete[] |
| `glGetShaderiv` | `<EXTERNAL>` | `0x330af0` | `0x431968` | No | Yes | glGetShaderiv |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43197c` | No | Yes | malloc |
| `glGetShaderInfoLog` | `<EXTERNAL>` | `0x31c7d0` | `0x431998` | No | Yes | glGetShaderInfoLog |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4319b4` | No | Yes | __android_log_print |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4319bc` | No | Yes | free |
| `glLinkProgram` | `<EXTERNAL>` | `0x330c60` | `0x4319c4` | No | Yes | glLinkProgram |
| `glGetProgramiv` | `<EXTERNAL>` | `0x320330` | `0x4319d8` | No | Yes | glGetProgramiv |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4319ec` | No | Yes | malloc |
| `glGetProgramInfoLog` | `<EXTERNAL>` | `0x31f9e0` | `0x431a08` | No | Yes | glGetProgramInfoLog |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x431a24` | No | Yes | __android_log_print |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x431a2c` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x431a6c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db30` | — | — | INDIRECTION | No | Yes |
| `0x8a3f68` | — | — | DATA | No | Yes |
