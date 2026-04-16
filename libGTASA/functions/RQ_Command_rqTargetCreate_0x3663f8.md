# Function: `RQ_Command_rqTargetCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3663f8` |
| **Signature** | `void RQ_Command_rqTargetCreate(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x3663f8` .. `0x36669b` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:625
DWARF DIE: b802f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3663f8
 * Signature: void RQ_Command_rqTargetCreate(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetIntegerv @ 0x3247b0 | <EXTERNAL>
 * CALLEE: glGenRenderbuffers @ 0x326eb0 | <EXTERNAL>
 * CALLEE: glBindRenderbuffer @ 0x31df70 | <EXTERNAL>
 * CALLEE: glRenderbufferStorage @ 0x32c4e0 | <EXTERNAL>
 * CALLEE: glGenFramebuffers @ 0x3319c0 | <EXTERNAL>
 * CALLEE: glBindFramebuffer @ 0x31e8e0 | <EXTERNAL>
 * CALLEE: glFramebufferRenderbuffer @ 0x31d630 | <EXTERNAL>
 * CALLEE: glGenTextures @ 0x329820 | <EXTERNAL>
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexParameteri @ 0x329430 | <EXTERNAL>
 * CALLEE: glTexImage2D @ 0x31d010 | <EXTERNAL>
 * CALLEE: glFramebufferTexture2D @ 0x319f10 | <EXTERNAL>
 * CALLEE: glCheckFramebufferStatus @ 0x31f1c0 | <EXTERNAL>
 * CALLEE: glClear @ 0x31b820 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: char * * | char
 * TYPE: long * | long
 */

/* RQES2Texture.cpp:625
   DWARF DIE: b802f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTargetCreate(char **qData)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  GLuint GVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint local_48;
  GLuint local_44;
  
                    /* Unresolved local var: ES2RenderTarget * target@[???]
                       Unresolved local var: ES2Texture * texture@[???]
                       Unresolved local var: uint width@[???]
                       Unresolved local var: uint height@[???]
                       Unresolved local var: GLuint currentBuffer@[???]
                       Unresolved local var: GLenum result@[???] */
                    /* Begin: inline ES2RenderTarget * RQ_PopFromQueue<ES2RenderTarget_*>(char * *
                       data)
                       Unresolved local var: ES2RenderTarget * ret@[???] */
                    /* Begin: inline void ResolveBackBuffer(void) */
  plVar8 = *(long **)*qData;
  *qData = *qData + 8;
  lVar7 = *plVar8;
  uVar1 = *(undefined4 *)(lVar7 + 8);
  uVar2 = *(undefined4 *)(lVar7 + 0xc);
  if (ES2RenderTarget::backBuffer == 0xffffffff) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: GLuint currentBuffer@[???] */
    glGetIntegerv(0x8ca6,&local_44);
    ES2RenderTarget::backBuffer = local_44;
  }
  glGetIntegerv(0x8ca6,&local_48);
  if ((plVar8[2] == 0) && (*(int *)((long)plVar8 + 0xc) != 0)) {
    glGenRenderbuffers(1,(long)plVar8 + 0x1c);
    glBindRenderbuffer(0x8d41,*(undefined4 *)((long)plVar8 + 0x1c));
    if (*(int *)((long)plVar8 + 0xc) == 2) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
      if (RQCaps[2] == false) {
        if (RQCaps[0] == false) goto LAB_00366494;
        uVar5 = 0x81a6;
      }
      else {
        uVar5 = 0x8e2c;
      }
    }
    else {
      if (*(int *)((long)plVar8 + 0xc) != 1) goto LAB_003664d8;
LAB_00366494:
      uVar5 = 0x81a5;
    }
    glRenderbufferStorage(0x8d41,uVar5,uVar1,uVar2);
  }
LAB_003664d8:
  glGenRenderbuffers(1,plVar8 + 3);
  glBindRenderbuffer(0x8d41,(int)plVar8[3]);
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (((int)plVar8[1] == 0) || (RQCaps[6] == false)) {
    uVar5 = 0x8d62;
  }
  else {
    uVar5 = 0x8058;
  }
  glRenderbufferStorage(0x8d41,uVar5,uVar1,uVar2);
  glGenFramebuffers(1,plVar8 + 4);
  glBindFramebuffer(0x8d40,(int)plVar8[4]);
  glFramebufferRenderbuffer(0x8d40,0x8ce0,0x8d41,(int)plVar8[3]);
  if (plVar8[2] == 0) {
    if (*(int *)((long)plVar8 + 0xc) == 0) goto LAB_00366580;
    uVar3 = *(undefined4 *)((long)plVar8 + 0x1c);
  }
  else {
    uVar3 = *(undefined4 *)(plVar8[2] + 0x1c);
  }
  glFramebufferRenderbuffer(0x8d40,0x8d00,0x8d41,uVar3);
LAB_00366580:
  glGenTextures(1,(undefined4 *)(lVar7 + 0x30));
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  GVar4 = *(GLuint *)(lVar7 + 0x30);
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar4);
  ES2Texture::boundTextures[5] = GVar4;
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  if ((int)plVar8[1] == 0) {
    uVar5 = 0x1907;
    uVar6 = 0x1907;
  }
  else {
    uVar5 = 0x1908;
    uVar6 = 0x1908;
  }
  glTexImage2D(0xde1,0,uVar5,uVar1,uVar2,0,uVar6,0x1401,0);
  glFramebufferTexture2D(0x8d40,0x8ce0,0xde1,*(undefined4 *)(lVar7 + 0x30),0);
  glCheckFramebufferStatus(0x8d40);
  glClear(0x4000);
  glBindFramebuffer(0x8d40,local_48);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x366418` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x366418` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 3 | `0x366418` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x36641c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x36641c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36641c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36641c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36641c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36641c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36641c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x366420` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 12 | `0x366428` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x366428` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x366428` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Integer addition |
| 15 | `0x366428` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x366428` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 17 | `0x366428` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 18 | `0x366430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95248c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x366434` | **CBRANCH** | `` | `(ram, 0x36644c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x36643c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x366440` | **CALL** | `` | `(ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x366440` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x366440` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x366440` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x366440` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x366440` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x366440` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x366440` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x366440` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x366448` | **COPY** | `(ram, 0x95248c, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 31 | `0x36644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (ram, 0x95248c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x36644c` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x366450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x366454` | **CALL** | `` | `(ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x366454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x366454` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x366454` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x366454` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x366454` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x366454` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x366454` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x366458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x366458` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x36645c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x36645c` | **CBRANCH** | `` | `(ram, 0x3664d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x366460` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0xc, 8)` | Integer addition |
| 52 | `0x366460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x366460` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 54 | `0x366460` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 55 | `0x366464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x366464` | **CBRANCH** | `` | `(ram, 0x3664d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x366468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019c, 8), (const, 0x1c, 8)` | Integer addition |
| 58 | `0x366468` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 59 | `0x366470` | **CALL** | `` | `(ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x366470` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x366470` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x366470` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x366470` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x366470` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x366470` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x366470` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x366474` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x1c, 8)` | Integer addition |
| 68 | `0x366474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x366474` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 70 | `0x366474` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 71 | `0x36647c` | **CALL** | `` | `(ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4)` | Direct function call |
| 72 | `0x36647c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36647c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36647c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x36647c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36647c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36647c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36647c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x366480` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0xc, 8)` | Integer addition |
| 80 | `0x366480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x366480` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 82 | `0x366480` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 83 | `0x366484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 84 | `0x366488` | **CBRANCH** | `` | `(ram, 0x3664a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x36648c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 86 | `0x366490` | **CBRANCH** | `` | `(ram, 0x3664d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x366498` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81a5, 8)` | Direct copy/assignment of a value |
| 88 | `0x36649c` | **BRANCH** | `` | `(ram, 0x3664cc, 1)` | Unconditional jump to target address |
| 89 | `0x3664ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996132, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x3664ac` | **CBRANCH** | `` | `(ram, 0x3664bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3664b4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8e2c, 8)` | Direct copy/assignment of a value |
| 92 | `0x3664b8` | **BRANCH** | `` | `(ram, 0x3664cc, 1)` | Unconditional jump to target address |
| 93 | `0x3664c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996130, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x3664c0` | **CBRANCH** | `` | `(ram, 0x366494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3664c8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81a6, 8)` | Direct copy/assignment of a value |
| 96 | `0x3664cc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3664d4` | **CALL** | `` | `(ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 98 | `0x3664d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3664d4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3664d4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3664d4` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3664d4` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3664d4` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3664d4` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3664d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3664d8` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3664d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3664e0` | **CALL** | `` | `(ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x3664e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3664e0` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3664e0` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3664e0` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3664e0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3664e0` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3664e0` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3664e4` | **LOAD** | `(unique, 0x10000148, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x3664e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3664e4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3664ec` | **CALL** | `` | `(ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4)` | Direct function call |
| 125 | `0x3664ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3664ec` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3664ec` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3664ec` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3664ec` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3664ec` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3664ec` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3664f0` | **LOAD** | `(unique, 0x10000150, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x3664f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3664f0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x3664f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x3664f4` | **CBRANCH** | `` | `(ram, 0x366514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x366504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996136, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x366504` | **CBRANCH** | `` | `(ram, 0x366514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x36650c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8058, 8)` | Direct copy/assignment of a value |
| 140 | `0x366510` | **BRANCH** | `` | `(ram, 0x36651c, 1)` | Unconditional jump to target address |
| 141 | `0x366518` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8d62, 8)` | Direct copy/assignment of a value |
| 142 | `0x36651c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x366524` | **CALL** | `` | `(ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 144 | `0x366524` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x366524` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x366524` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x366524` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x366524` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x366524` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x366524` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x366528` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x366530` | **CALL** | `` | `(ram, 0x3319c0, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x366530` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x366530` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x366530` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x366530` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x366530` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x366530` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x366530` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x366534` | **LOAD** | `(unique, 0x10000158, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x366534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x366534` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x36653c` | **CALL** | `` | `(ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 164 | `0x36653c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x36653c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x36653c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36653c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36653c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36653c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x36653c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x366540` | **LOAD** | `(unique, 0x10000160, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x366540` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x366540` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x366550` | **CALL** | `` | `(ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8ce0, 8), (const, 0...` | Direct function call |
| 175 | `0x366550` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x366550` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x366550` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x366550` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x366550` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x366550` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x366550` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x366554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x366554` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x366558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x366558` | **CBRANCH** | `` | `(ram, 0x366564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x36655c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 187 | `0x36655c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x36655c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 189 | `0x366560` | **BRANCH** | `` | `(ram, 0x366570, 1)` | Unconditional jump to target address |
| 190 | `0x366564` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0xc, 8)` | Integer addition |
| 191 | `0x366564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x366564` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 193 | `0x366564` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 194 | `0x366568` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x366568` | **CBRANCH** | `` | `(ram, 0x366580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x36656c` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x1c, 8)` | Integer addition |
| 197 | `0x36656c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x36656c` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 199 | `0x36656c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 200 | `0x366570` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x36657c` | **CALL** | `` | `(ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8d00, 8), (const, 0...` | Direct function call |
| 202 | `0x36657c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x36657c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x36657c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x36657c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x36657c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x36657c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x36657c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x366580` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 210 | `0x366580` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x366580` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x366580` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x366580` | **MULTIEQUAL** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (ram, 0x95248c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x366580` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x366580` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x366580` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x366580` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 218 | `0x36658c` | **CALL** | `` | `(ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 219 | `0x36658c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x36658c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x36658c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x36658c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x36658c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x36658c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x36658c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x366598` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 227 | `0x366598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x366598` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 229 | `0x3665a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 230 | `0x3665a4` | **CBRANCH** | `` | `(ram, 0x3665b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3665ac` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 232 | `0x3665ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3665ac` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3665ac` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3665ac` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3665ac` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3665ac` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3665ac` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3665b4` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 240 | `0x3665b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (ram, 0x95248c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3665b8` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3665c0` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 248 | `0x3665c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3665c0` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3665c0` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3665c0` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3665c0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3665c0` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3665c0` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3665dc` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (const, 0x...` | Direct function call |
| 256 | `0x3665dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3665dc` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3665dc` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x10000170, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3665dc` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3665dc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3665dc` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3665dc` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3665dc` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 264 | `0x3665ec` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, 0x...` | Direct function call |
| 265 | `0x3665ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3665ec` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3665ec` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3665ec` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3665ec` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3665ec` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3665ec` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3665fc` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (const, 0x...` | Direct function call |
| 273 | `0x3665fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3665fc` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3665fc` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3665fc` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3665fc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3665fc` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3665fc` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x36660c` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (const, 0x...` | Direct function call |
| 281 | `0x36660c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x36660c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x36660c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x36660c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x36660c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x36660c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x36660c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x366610` | **LOAD** | `(unique, 0x10000168, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x366610` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x366610` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x366614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x366614` | **CBRANCH** | `` | `(ram, 0x366628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 293 | `0x36661c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1908, 8)` | Direct copy/assignment of a value |
| 294 | `0x366620` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x1908, 8)` | Direct copy/assignment of a value |
| 295 | `0x366624` | **BRANCH** | `` | `(ram, 0x366634, 1)` | Unconditional jump to target address |
| 296 | `0x36662c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1907, 8)` | Direct copy/assignment of a value |
| 297 | `0x366630` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x1907, 8)` | Direct copy/assignment of a value |
| 298 | `0x366634` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x366634` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x36664c` | **CALL** | `` | `(ram, 0x31d010, 8), (const, 0xde1, 8), (const, 0x0, 8), (register, 0x...` | Direct function call |
| 301 | `0x36664c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x36664c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x36664c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x36664c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x36664c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x36664c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x36664c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x366650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 309 | `0x366664` | **CALL** | `` | `(ram, 0x319f10, 8), (const, 0x8d40, 8), (const, 0x8ce0, 8), (const, 0...` | Direct function call |
| 310 | `0x366664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x366664` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x366664` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x366664` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x366664` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x366664` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x366664` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x36666c` | **CALL** | `` | `(ram, 0x31f1c0, 8), (const, 0x8d40, 8)` | Direct function call |
| 318 | `0x36666c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x36666c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x36666c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x36666c` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x36666c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x36666c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x36666c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x366674` | **CALL** | `` | `(ram, 0x31b820, 8), (const, 0x4000, 8)` | Direct function call |
| 326 | `0x366674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x366674` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x366674` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x366674` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x366674` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x366674` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x366674` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x366680` | **CALL** | `` | `(ram, 0x31e8e0, 8), (const, 0x8d40, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 334 | `0x366680` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x366680` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x366680` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x366680` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x366680` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x366680` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x366698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 341 | `0x366698` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 342 | `0x366698` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 343 | `0x366698` | **COPY** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4)` | Direct copy/assignment of a value |
| 344 | `0x366698` | **COPY** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1)` | Direct copy/assignment of a value |
| 345 | `0x366698` | **COPY** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1)` | Direct copy/assignment of a value |
| 346 | `0x366698` | **COPY** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar4 | (unique, 0x48f00, 4) | ? | — | 238 | 1620 | 1382 |
| uVar5 | (register, 0x4008, 8) | ? | — | 149 | 815 | 666 |
| uVar5 | (register, 0x4008, 8) | ? | — | 144 | 815 | 671 |
| uVar5 | (register, 0x4008, 8) | ? | — | 387 | 815 | 428 |
| uVar5 | (register, 0x4008, 8) | ? | — | 395 | 815 | 420 |
| uVar5 | (register, 0x4008, 8) | ? | — | 185 | 819 | 634 |
| uVar5 | (register, 0x4008, 8) | ? | — | 180 | 819 | 639 |
| uVar5 | (register, 0x4008, 8) | ? | — | 377 | 819 | 442 |
| uVar5 | (register, 0x4010, 8) | ? | — | 309 | 845 | 536 |
| uVar5 | (register, 0x4010, 8) | ? | — | 295 | 845 | 550 |
| uVar5 | (register, 0x4010, 8) | ? | — | 366 | 845 | 479 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1126 | 1153 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1126 | 1153 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1127 | 1153 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1127 | 1152 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1128 | 1129 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1129 | 1152 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1130 | 1152 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1131 | 1152 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1131 | 1132 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1132 | 1133 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1133 | 1134 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1134 | 1135 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1135 | 1136 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1136 | 1151 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1137 | 1151 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1138 | 1151 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1138 | 1150 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1139 | 1150 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1140 | 1150 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1140 | 1141 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1141 | 1142 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1142 | 1143 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1143 | 1144 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1144 | 1145 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1145 | 1146 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1146 | 1147 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1147 | 1148 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 331 | 1148 | 817 |
| qData | (register, 0x4000, 8) | ? | — | 33 | 39 | 6 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 48 | 309 | 261 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1154 | 1154 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 81 | 1154 | 1073 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 222 | 1095 | 873 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 215 | 1095 | 880 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 374 | 1095 | 721 |
| plVar8 | (register, 0x40b8, 8) | ? | — | 37 | 1633 | 1596 |
| uVar6 | (register, 0x4030, 8) | ? | — | 309 | 959 | 650 |
| uVar6 | (register, 0x4030, 8) | ? | — | 296 | 959 | 663 |
| uVar6 | (register, 0x4030, 8) | ? | — | 367 | 959 | 592 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 41 | 237 | 196 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 45 | 309 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4008, 8) | 0x3664cc | CALL@0x3664d4 |
| uVar5 | (register, 0x4008, 8) | 0x36651c | CALL@0x366524 |
| uVar5 | (register, 0x4010, 8) | 0x366634 | CALL@0x36664c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x36644c | INDIRECT@0x366454 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3664d8 | INDIRECT@0x3664e0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x366580 | INDIRECT@0x36658c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3665b8 | INDIRECT@0x3665c0 |
| uVar3 | (unique, 0x48f00, 4) | 0x366570 | CALL@0x36657c |
| uVar6 | (register, 0x4030, 8) | 0x366634 | CALL@0x36664c |

### SSA Def-Use Graph

Nodes: 52 | Edges: 131

## Decompiler AST

Nodes: 722 | Edges: 721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3663f8 | — |
| block_1 | BlockNode | B1 | 0x366438 | — |
| block_2 | BlockNode | B2 | 0x36644c | — |
| block_3 | BlockNode | B3 | 0x366460 | — |
| block_4 | BlockNode | B4 | 0x366468 | — |
| block_5 | BlockNode | B5 | 0x3664a0 | — |
| block_6 | BlockNode | B6 | 0x3664bc | — |
| block_7 | BlockNode | B7 | 0x3664c4 | — |
| block_8 | BlockNode | B8 | 0x3664b0 | — |
| block_9 | BlockNode | B9 | 0x36648c | — |
| block_10 | BlockNode | B10 | 0x366494 | — |
| block_11 | BlockNode | B11 | 0x3664cc | — |
| block_12 | BlockNode | B12 | 0x3664d8 | — |
| block_13 | BlockNode | B13 | 0x3664f8 | — |
| block_14 | BlockNode | B14 | 0x366514 | — |
| block_15 | BlockNode | B15 | 0x366508 | — |
| block_16 | BlockNode | B16 | 0x36651c | — |
| block_17 | BlockNode | B17 | 0x366564 | — |
| block_18 | BlockNode | B18 | 0x36656c | — |
| block_19 | BlockNode | B19 | 0x36655c | — |
| block_20 | BlockNode | B20 | 0x366570 | — |
| block_21 | BlockNode | B21 | 0x366580 | — |
| block_22 | BlockNode | B22 | 0x3665a8 | — |
| block_23 | BlockNode | B23 | 0x3665b8 | — |
| block_24 | BlockNode | B24 | 0x366628 | — |
| block_25 | BlockNode | B25 | 0x366618 | — |
| block_26 | BlockNode | B26 | 0x366634 | — |
| stmt_0 | StmtNode | load | 0x366410 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366418 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x366418 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x366418 | 3 |
| expr_7 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x36641c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36641c | 5 |
| expr_11 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36641c | 6 |
| expr_13 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36641c | 7 |
| expr_15 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36641c | 8 |
| expr_17 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36641c | 9 |
| expr_19 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36641c | 10 |
| expr_21 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | load | 0x366420 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x366428 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x366428 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x366428 | 14 |
| expr_29 | ExprNode | (unique, 0x10000184, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x366428 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x366428 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x366428 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000184, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x366430 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0x95248c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x366434 | 19 |
| expr_39 | ExprNode | None (ram, 0x36644c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x36643c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_42 | StmtNode | call | 0x366440 | 21 |
| expr_43 | ExprNode | None (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x366440 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x366440 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x366440 | 24 |
| expr_49 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x366440 | 25 |
| expr_51 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366440 | 26 |
| expr_53 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x366440 | 27 |
| expr_55 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x366440 | 28 |
| expr_57 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x366440 | 29 |
| expr_59 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x366448 | 30 |
| expr_61 | ExprNode | (ram, 0x95248c, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36644c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x36644c | 32 |
| expr_65 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36644c | 33 |
| expr_67 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36644c | 34 |
| expr_69 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (ram, 0x95248c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36644c | 35 |
| expr_71 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x36644c | 36 |
| expr_73 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (ram, 0x996132, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x36644c | 37 |
| expr_75 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (ram, 0x996136, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x366450 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x366454 | 39 |
| expr_79 | ExprNode | None (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x366454 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x366454 | 41 |
| expr_83 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x366454 | 42 |
| expr_85 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x366454 | 43 |
| expr_87 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x366454 | 44 |
| expr_89 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x366454 | 45 |
| expr_91 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x366454 | 46 |
| expr_93 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | load | 0x366458 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x366458 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36645c | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x36645c | 50 |
| expr_101 | ExprNode | None (ram, 0x3664d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x366460 | 51 |
| expr_103 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | load | 0x366460 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x366460 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x366460 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x366464 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x366464 | 56 |
| expr_113 | ExprNode | None (ram, 0x3664d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x366468 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019c, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x366468 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x366470 | 59 |
| expr_119 | ExprNode | None (ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x366470 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x366470 | 61 |
| expr_123 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x366470 | 62 |
| expr_125 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x366470 | 63 |
| expr_127 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x366470 | 64 |
| expr_129 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x366470 | 65 |
| expr_131 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x366470 | 66 |
| expr_133 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x366474 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x366474 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x366474 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x366474 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_142 | StmtNode | call | 0x36647c | 71 |
| expr_143 | ExprNode | None (ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36647c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36647c | 73 |
| expr_147 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x74, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36647c | 74 |
| expr_149 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x74, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36647c | 75 |
| expr_151 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x74, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36647c | 76 |
| expr_153 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x74, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36647c | 77 |
| expr_155 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x74, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36647c | 78 |
| expr_157 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x74, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x366480 | 79 |
| expr_159 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | load | 0x366480 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x366480 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x366480 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x366484 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x366488 | 84 |
| expr_169 | ExprNode | None (ram, 0x3664a0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x36648c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x366490 | 86 |
| expr_173 | ExprNode | None (ram, 0x3664d8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x366498 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x81a5, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x36649c | 88 |
| expr_177 | ExprNode | None (ram, 0x3664cc, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3664ac | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0x996132, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3664ac | 90 |
| expr_181 | ExprNode | None (ram, 0x3664bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3664b4 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (const, 0x8e2c, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3664b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x3664cc, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3664c0 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0x996130, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3664c0 | 94 |
| expr_189 | ExprNode | None (ram, 0x366494, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3664c8 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x81a6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3664cc | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_194 | StmtNode | call | 0x3664d4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x3664d4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3664d4 | 99 |
| expr_199 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3664d4 | 100 |
| expr_201 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3664d4 | 101 |
| expr_203 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3664d4 | 102 |
| expr_205 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x95, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3664d4 | 103 |
| expr_207 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x95, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3664d4 | 104 |
| expr_209 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x95, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3664d8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3664d8 | 106 |
| expr_213 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x3664d8 | 107 |
| expr_215 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x3664d8 | 108 |
| expr_217 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x95248c, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x3664d8 | 109 |
| expr_219 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)... | — | — |
| stmt_220 | StmtNode | assignment | 0x3664d8 | 110 |
| expr_221 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1)... | — | — |
| stmt_222 | StmtNode | assignment | 0x3664d8 | 111 |
| expr_223 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1)... | — | — |
| stmt_224 | StmtNode | assignment | 0x3664d8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3664e0 | 113 |
| expr_227 | ExprNode | None (ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3664e0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3664e0 | 115 |
| expr_231 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x9f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3664e0 | 116 |
| expr_233 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x9f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3664e0 | 117 |
| expr_235 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x9f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3664e0 | 118 |
| expr_237 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x9f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3664e0 | 119 |
| expr_239 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3664e0 | 120 |
| expr_241 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x9f, 4) | — | — |
| stmt_242 | StmtNode | load | 0x3664e4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000148, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3664e4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3664e4 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3664ec | 124 |
| expr_249 | ExprNode | None (ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3664ec | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3664ec | 126 |
| expr_253 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3664ec | 127 |
| expr_255 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3664ec | 128 |
| expr_257 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xa5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3664ec | 129 |
| expr_259 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3664ec | 130 |
| expr_261 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xa5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3664ec | 131 |
| expr_263 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xa5, 4) | — | — |
| stmt_264 | StmtNode | load | 0x3664f0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000150, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3664f0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3664f0 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3664f4 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3664f4 | 136 |
| expr_273 | ExprNode | None (ram, 0x366514, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x366504 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0x996136, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x366504 | 138 |
| expr_277 | ExprNode | None (ram, 0x366514, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x36650c | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x8058, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x366510 | 140 |
| expr_281 | ExprNode | None (ram, 0x36651c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x366518 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x8d62, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36651c | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | call | 0x366524 | 143 |
| expr_287 | ExprNode | None (ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x366524 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x366524 | 145 |
| expr_291 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xb9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x366524 | 146 |
| expr_293 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xb9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x366524 | 147 |
| expr_295 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xb9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x366524 | 148 |
| expr_297 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xb9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x366524 | 149 |
| expr_299 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xb9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x366524 | 150 |
| expr_301 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xb9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x366528 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x366530 | 152 |
| expr_305 | ExprNode | None (ram, 0x3319c0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x366530 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x366530 | 154 |
| expr_309 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xc3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x366530 | 155 |
| expr_311 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x366530 | 156 |
| expr_313 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xc3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x366530 | 157 |
| expr_315 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xc3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x366530 | 158 |
| expr_317 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xc3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x366530 | 159 |
| expr_319 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xc3, 4) | — | — |
| stmt_320 | StmtNode | load | 0x366534 | 160 |
| expr_321 | ExprNode | (unique, 0x10000158, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x366534 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x366534 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | call | 0x36653c | 163 |
| expr_327 | ExprNode | None (ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x36653c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x36653c | 165 |
| expr_331 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xc9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36653c | 166 |
| expr_333 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xc9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36653c | 167 |
| expr_335 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xc9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36653c | 168 |
| expr_337 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xc9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36653c | 169 |
| expr_339 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xc9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36653c | 170 |
| expr_341 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xc9, 4) | — | — |
| stmt_342 | StmtNode | load | 0x366540 | 171 |
| expr_343 | ExprNode | (unique, 0x10000160, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x366540 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x366540 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x366550 | 174 |
| expr_349 | ExprNode | None (ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8ce0, 8), (const, 0x8d... | — | — |
| stmt_350 | StmtNode | assignment | 0x366550 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x366550 | 176 |
| expr_353 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xd1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x366550 | 177 |
| expr_355 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x366550 | 178 |
| expr_357 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xd1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x366550 | 179 |
| expr_359 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xd1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x366550 | 180 |
| expr_361 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xd1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x366550 | 181 |
| expr_363 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xd1, 4) | — | — |
| stmt_364 | StmtNode | load | 0x366554 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x366554 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x366558 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x366558 | 185 |
| expr_371 | ExprNode | None (ram, 0x366564, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x36655c | 186 |
| expr_373 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_374 | StmtNode | load | 0x36655c | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36655c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x366560 | 189 |
| expr_379 | ExprNode | None (ram, 0x366570, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x366564 | 190 |
| expr_381 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | load | 0x366564 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x366564 | 192 |
| expr_385 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40b8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x366564 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x366568 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x366568 | 195 |
| expr_391 | ExprNode | None (ram, 0x366580, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x36656c | 196 |
| expr_393 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x1c, 8) | — | — |
| stmt_394 | StmtNode | load | 0x36656c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36656c | 198 |
| expr_397 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36656c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x366570 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_402 | StmtNode | call | 0x36657c | 201 |
| expr_403 | ExprNode | None (ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8d00, 8), (const, 0x8d... | — | — |
| stmt_404 | StmtNode | assignment | 0x36657c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36657c | 203 |
| expr_407 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xde, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36657c | 204 |
| expr_409 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xde, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36657c | 205 |
| expr_411 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xde, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x36657c | 206 |
| expr_413 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xde, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36657c | 207 |
| expr_415 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xde, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36657c | 208 |
| expr_417 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xde, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x366580 | 209 |
| expr_419 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x366580 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x366580 | 211 |
| expr_423 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x366580 | 212 |
| expr_425 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x366580 | 213 |
| expr_427 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (ram, 0x95248c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x366580 | 214 |
| expr_429 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x366580 | 215 |
| expr_431 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (ram, 0x996132, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x366580 | 216 |
| expr_433 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (ram, 0x996136, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x366580 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_436 | StmtNode | call | 0x36658c | 218 |
| expr_437 | ExprNode | None (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x36658c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x36658c | 220 |
| expr_441 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xe9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36658c | 221 |
| expr_443 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xe9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36658c | 222 |
| expr_445 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0xe9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x36658c | 223 |
| expr_447 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xe9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x36658c | 224 |
| expr_449 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0xe9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36658c | 225 |
| expr_451 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0xe9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x366598 | 226 |
| expr_453 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_454 | StmtNode | load | 0x366598 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x366598 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3665a0 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x3665a4 | 230 |
| expr_461 | ExprNode | None (ram, 0x3665b8, 1), (register, 0x108, 1) | — | — |
| stmt_462 | StmtNode | call | 0x3665ac | 231 |
| expr_463 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3665ac | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3665ac | 233 |
| expr_467 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x100, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3665ac | 234 |
| expr_469 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x100, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3665ac | 235 |
| expr_471 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x366418 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x366418 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 3 | 0x366418 | (unique, 0x10000174, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x36641c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x36641c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x27, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x27, 4) | inferred |
| 6 | 0x36641c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x27, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x27, 4) | inferred |
| 7 | 0x36641c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x27, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x27, 4) | inferred |
| 8 | 0x36641c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x27, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x27, 4) | inferred |
| 9 | 0x36641c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x27, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x27, 4) | inferred |
| 10 | 0x36641c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x27, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x27, 4) | inferred |
| 11 | 0x366420 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 12 | 0x366428 | (unique, 0x1000017c, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x1000017c, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 13 | 0x366428 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x366428 | (unique, 0x10000184, 8) = (register, 0x40b0, 8) + (const, 0xc, 8) | (unique, 0x10000184, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | exact |
| 15 | 0x366428 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x366428 | (unique, 0xef00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017c, 8) | inferred |
| 17 | 0x366428 | (unique, 0x47f00, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000184, 8) | inferred |
| 18 | 0x366430 | (register, 0x108, 1) = int_equal((ram, 0x95248c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95248c, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x366434 | if ((register, 0x108, 1)) goto (ram, 0x36644c, 1) |  | (ram, 0x36644c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x36643c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 21 | 0x366440 | (ram, 0x3247b0, 8)((const, 0x8ca6, 8), (unique, 0x23700, 8)) |  | (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x366440 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x366440 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x366440 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x4c, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x366440 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x4c, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x366440 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x4c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x4c, 4) | inferred |
| 27 | 0x366440 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x4c, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x4c, 4) | inferred |
| 28 | 0x366440 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x4c, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x4c, 4) | inferred |
| 29 | 0x366440 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x4c, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x4c, 4) | inferred |
| 30 | 0x366448 | (ram, 0x95248c, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0x95248c, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 31 | 0x36644c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 32 | 0x36644c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 33 | 0x36644c | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 34 | 0x36644c | (ram, 0x95248c, 4) = phi((ram, 0x95248c, 4), (ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (ram, 0x95248c, 4) | inferred |
| 35 | 0x36644c | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 36 | 0x36644c | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 37 | 0x36644c | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 38 | 0x366450 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x366454 | (ram, 0x3247b0, 8)((const, 0x8ca6, 8), (unique, 0x23700, 8)) |  | (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x366454 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x366454 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x5b, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x5b, 4) | inferred |
| 42 | 0x366454 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x5b, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x5b, 4) | inferred |
| 43 | 0x366454 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x5b, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x5b, 4) | inferred |
| 44 | 0x366454 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x5b, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x5b, 4) | inferred |
| 45 | 0x366454 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x5b, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x5b, 4) | inferred |
| 46 | 0x366454 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x5b, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x5b, 4) | inferred |
| 47 | 0x366458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x366458 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 49 | 0x36645c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x36645c | if ((unique, 0x31400, 1)) goto (ram, 0x3664d8, 1) |  | (ram, 0x3664d8, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x366460 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0xc, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0xc, 8) | exact |
| 52 | 0x366460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x366460 | (unique, 0x1000018c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b8, 8) | inferred |
| 54 | 0x366460 | (unique, 0xc000, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8) | inferred |
| 55 | 0x366464 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x366464 | if ((unique, 0x31500, 1)) goto (ram, 0x3664d8, 1) |  | (ram, 0x3664d8, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x366468 | (unique, 0x23700, 8) = (unique, 0x1000019c, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (unique, 0x1000019c, 8), (const, 0x1c, 8) | exact |
| 58 | 0x366468 | (unique, 0x1000019c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000019c, 8) | (register, 0x40b8, 8) | inferred |
| 59 | 0x366470 | (ram, 0x326eb0, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x366470 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | inferred |
| 61 | 0x366470 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x6e, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x6e, 4) | inferred |
| 62 | 0x366470 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x6e, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x6e, 4) | inferred |
| 63 | 0x366470 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x6e, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x6e, 4) | inferred |
| 64 | 0x366470 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x6e, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x6e, 4) | inferred |
| 65 | 0x366470 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x6e, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x6e, 4) | inferred |
| 66 | 0x366470 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x6e, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x6e, 4) | inferred |
| 67 | 0x366474 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x1c, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x1c, 8) | exact |
| 68 | 0x366474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x366474 | (unique, 0x100001a4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001a4, 8) | (register, 0x40b8, 8) | inferred |
| 70 | 0x366474 | (unique, 0xc000, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8) | inferred |
| 71 | 0x36647c | (ram, 0x31df70, 8)((const, 0x8d41, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4) | inferred |
| 72 | 0x36647c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | inferred |
| 73 | 0x36647c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x74, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x74, 4) | inferred |
| 74 | 0x36647c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x74, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x74, 4) | inferred |
| 75 | 0x36647c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x74, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x74, 4) | inferred |
| 76 | 0x36647c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x74, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x74, 4) | inferred |
| 77 | 0x36647c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x74, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x74, 4) | inferred |
| 78 | 0x36647c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x74, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x74, 4) | inferred |
| 79 | 0x366480 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0xc, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0xc, 8) | exact |
| 80 | 0x366480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x366480 | (unique, 0x100001b4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001b4, 8) | (register, 0x40b8, 8) | inferred |
| 82 | 0x366480 | (unique, 0xc000, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8) | inferred |
| 83 | 0x366484 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 84 | 0x366488 | if ((register, 0x108, 1)) goto (ram, 0x3664a0, 1) |  | (ram, 0x3664a0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x36648c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 86 | 0x366490 | if ((register, 0x108, 1)) goto (ram, 0x3664d8, 1) |  | (ram, 0x3664d8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x366498 | (register, 0x4008, 8) = copy((const, 0x81a5, 8)) | (register, 0x4008, 8) | (const, 0x81a5, 8) | inferred |
| 88 | 0x36649c | branch((ram, 0x3664cc, 1)) |  | (ram, 0x3664cc, 1) | inferred |
| 89 | 0x3664ac | (unique, 0x31500, 1) = int_equal((ram, 0x996132, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996132, 1), (const, 0x0, 1) | inferred |
| 90 | 0x3664ac | if ((unique, 0x31500, 1)) goto (ram, 0x3664bc, 1) |  | (ram, 0x3664bc, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x3664b4 | (register, 0x4008, 8) = copy((const, 0x8e2c, 8)) | (register, 0x4008, 8) | (const, 0x8e2c, 8) | inferred |
| 92 | 0x3664b8 | branch((ram, 0x3664cc, 1)) |  | (ram, 0x3664cc, 1) | inferred |
| 93 | 0x3664c0 | (unique, 0x31500, 1) = int_equal((ram, 0x996130, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996130, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3664c0 | if ((unique, 0x31500, 1)) goto (ram, 0x366494, 1) |  | (ram, 0x366494, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x3664c8 | (register, 0x4008, 8) = copy((const, 0x81a6, 8)) | (register, 0x4008, 8) | (const, 0x81a6, 8) | inferred |
| 96 | 0x3664cc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x3664d4 | (ram, 0x32c4e0, 8)((const, 0x8d41, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (uni... | inferred |
| 98 | 0x3664d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | inferred |
| 99 | 0x3664d4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x95, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x95, 4) | inferred |
| 100 | 0x3664d4 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x95, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x95, 4) | inferred |
| 101 | 0x3664d4 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x95, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x95, 4) | inferred |
| 102 | 0x3664d4 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x95, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x95, 4) | inferred |
| 103 | 0x3664d4 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x95, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x95, 4) | inferred |
| 104 | 0x3664d4 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x95, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x95, 4) | inferred |
| 105 | 0x3664d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 106 | 0x3664d8 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0... | inferred |
| 107 | 0x3664d8 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0... | inferred |
| 108 | 0x3664d8 | (ram, 0x95248c, 4) = phi((ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0x95248c, 4), (ram, 0... | inferred |
| 109 | 0x3664d8 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0... | inferred |
| 110 | 0x3664d8 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0... | inferred |
| 111 | 0x3664d8 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0... | inferred |
| 112 | 0x3664d8 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3664e0 | (ram, 0x326eb0, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x326eb0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x3664e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 115 | 0x3664e0 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x9f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x9f, 4) | inferred |
| 116 | 0x3664e0 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x9f, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x9f, 4) | inferred |
| 117 | 0x3664e0 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x9f, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x9f, 4) | inferred |
| 118 | 0x3664e0 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x9f, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x9f, 4) | inferred |
| 119 | 0x3664e0 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x9f, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x9f, 4) | inferred |
| 120 | 0x3664e0 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x9f, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x9f, 4) | inferred |
| 121 | 0x3664e4 | (unique, 0x10000148, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000148, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x3664e4 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3664e4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3664ec | (ram, 0x31df70, 8)((const, 0x8d41, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31df70, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4) | inferred |
| 125 | 0x3664ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 126 | 0x3664ec | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xa5, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xa5, 4) | inferred |
| 127 | 0x3664ec | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xa5, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xa5, 4) | inferred |
| 128 | 0x3664ec | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xa5, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xa5, 4) | inferred |
| 129 | 0x3664ec | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xa5, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xa5, 4) | inferred |
| 130 | 0x3664ec | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xa5, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xa5, 4) | inferred |
| 131 | 0x3664ec | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xa5, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xa5, 4) | inferred |
| 132 | 0x3664f0 | (unique, 0x10000150, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000150, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x3664f0 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3664f0 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000150, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 135 | 0x3664f4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3664f4 | if ((unique, 0x31500, 1)) goto (ram, 0x366514, 1) |  | (ram, 0x366514, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x366504 | (unique, 0x31500, 1) = int_equal((ram, 0x996136, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996136, 1), (const, 0x0, 1) | inferred |
| 138 | 0x366504 | if ((unique, 0x31500, 1)) goto (ram, 0x366514, 1) |  | (ram, 0x366514, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x36650c | (register, 0x4008, 8) = copy((const, 0x8058, 8)) | (register, 0x4008, 8) | (const, 0x8058, 8) | inferred |
| 140 | 0x366510 | branch((ram, 0x36651c, 1)) |  | (ram, 0x36651c, 1) | inferred |
| 141 | 0x366518 | (register, 0x4008, 8) = copy((const, 0x8d62, 8)) | (register, 0x4008, 8) | (const, 0x8d62, 8) | inferred |
| 142 | 0x36651c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x366524 | (ram, 0x32c4e0, 8)((const, 0x8d41, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x32c4e0, 8), (const, 0x8d41, 8), (register, 0x4008, 8), (uni... | inferred |
| 144 | 0x366524 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 145 | 0x366524 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xb9, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xb9, 4) | inferred |
| 146 | 0x366524 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xb9, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xb9, 4) | inferred |
| 147 | 0x366524 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xb9, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xb9, 4) | inferred |
| 148 | 0x366524 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xb9, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xb9, 4) | inferred |
| 149 | 0x366524 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xb9, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xb9, 4) | inferred |
| 150 | 0x366524 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xb9, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xb9, 4) | inferred |
| 151 | 0x366528 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 152 | 0x366530 | (ram, 0x3319c0, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x3319c0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x366530 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | inferred |
| 154 | 0x366530 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xc3, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xc3, 4) | inferred |
| 155 | 0x366530 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xc3, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xc3, 4) | inferred |
| 156 | 0x366530 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xc3, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xc3, 4) | inferred |
| 157 | 0x366530 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xc3, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xc3, 4) | inferred |
| 158 | 0x366530 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xc3, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xc3, 4) | inferred |
| 159 | 0x366530 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xc3, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xc3, 4) | inferred |
| 160 | 0x366534 | (unique, 0x10000158, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000158, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x366534 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 162 | 0x366534 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000158, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000158, 8), (const, 0x0, 4) | inferred |
| 163 | 0x36653c | (ram, 0x31e8e0, 8)((const, 0x8d40, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4) | inferred |
| 164 | 0x36653c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 165 | 0x36653c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xc9, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xc9, 4) | inferred |
| 166 | 0x36653c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xc9, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xc9, 4) | inferred |
| 167 | 0x36653c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xc9, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xc9, 4) | inferred |
| 168 | 0x36653c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xc9, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xc9, 4) | inferred |
| 169 | 0x36653c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xc9, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xc9, 4) | inferred |
| 170 | 0x36653c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xc9, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xc9, 4) | inferred |
| 171 | 0x366540 | (unique, 0x10000160, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x366540 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 173 | 0x366540 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000160, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 174 | 0x366550 | (ram, 0x31d630, 8)((const, 0x8d40, 8), (const, 0x8ce0, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8ce0, 8), (const,... | inferred |
| 175 | 0x366550 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | inferred |
| 176 | 0x366550 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xd1, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xd1, 4) | inferred |
| 177 | 0x366550 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xd1, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xd1, 4) | inferred |
| 178 | 0x366550 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xd1, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xd1, 4) | inferred |
| 179 | 0x366550 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xd1, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xd1, 4) | inferred |
| 180 | 0x366550 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xd1, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xd1, 4) | inferred |
| 181 | 0x366550 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xd1, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xd1, 4) | inferred |
| 182 | 0x366554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x366554 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 184 | 0x366558 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x366558 | if ((unique, 0x31600, 1)) goto (ram, 0x366564, 1) |  | (ram, 0x366564, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x36655c | (unique, 0x100001e4, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100001e4, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 187 | 0x36655c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x36655c | (unique, 0xc000, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8) | inferred |
| 189 | 0x366560 | branch((ram, 0x366570, 1)) |  | (ram, 0x366570, 1) | inferred |
| 190 | 0x366564 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0xc, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0xc, 8) | exact |
| 191 | 0x366564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x366564 | (unique, 0x100001c4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001c4, 8) | (register, 0x40b8, 8) | inferred |
| 193 | 0x366564 | (unique, 0xc000, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8) | inferred |
| 194 | 0x366568 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x366568 | if ((unique, 0x31500, 1)) goto (ram, 0x366580, 1) |  | (ram, 0x366580, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x36656c | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (const, 0x1c, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x1c, 8) | exact |
| 197 | 0x36656c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x36656c | (unique, 0x100001d4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001d4, 8) | (register, 0x40b8, 8) | inferred |
| 199 | 0x36656c | (unique, 0xc000, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8) | inferred |
| 200 | 0x366570 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 201 | 0x36657c | (ram, 0x31d630, 8)((const, 0x8d40, 8), (const, 0x8d00, 8), (const, 0x8d41, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31d630, 8), (const, 0x8d40, 8), (const, 0x8d00, 8), (const,... | inferred |
| 202 | 0x36657c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | inferred |
| 203 | 0x36657c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xde, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xde, 4) | inferred |
| 204 | 0x36657c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xde, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xde, 4) | inferred |
| 205 | 0x36657c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xde, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xde, 4) | inferred |
| 206 | 0x36657c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xde, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xde, 4) | inferred |
| 207 | 0x36657c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xde, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xde, 4) | inferred |
| 208 | 0x36657c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xde, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xde, 4) | inferred |
| 209 | 0x366580 | (unique, 0x100001ec, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x100001ec, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 210 | 0x366580 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 211 | 0x366580 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 212 | 0x366580 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 213 | 0x366580 | (ram, 0x95248c, 4) = phi((ram, 0x95248c, 4), (ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (ram, 0x95248c, 4) | inferred |
| 214 | 0x366580 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 215 | 0x366580 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 216 | 0x366580 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 217 | 0x366580 | (unique, 0x23700, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ec, 8) | inferred |
| 218 | 0x36658c | (ram, 0x329820, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x36658c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | inferred |
| 220 | 0x36658c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xe9, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xe9, 4) | inferred |
| 221 | 0x36658c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xe9, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xe9, 4) | inferred |
| 222 | 0x36658c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0xe9, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0xe9, 4) | inferred |
| 223 | 0x36658c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xe9, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xe9, 4) | inferred |
| 224 | 0x36658c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xe9, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xe9, 4) | inferred |
| 225 | 0x36658c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xe9, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xe9, 4) | inferred |
| 226 | 0x366598 | (unique, 0x100001f4, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x100001f4, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 227 | 0x366598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x366598 | (unique, 0xc000, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8) | inferred |
| 229 | 0x3665a0 | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 230 | 0x3665a4 | if ((register, 0x108, 1)) goto (ram, 0x3665b8, 1) |  | (ram, 0x3665b8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x3665ac | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 232 | 0x3665ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | inferred |
| 233 | 0x3665ac | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x100, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x100, 4) | inferred |
| 234 | 0x3665ac | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x100, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x100, 4) | inferred |
| 235 | 0x3665ac | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x100, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x100, 4) | inferred |
| 236 | 0x3665ac | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x100, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x100, 4) | inferred |
| 237 | 0x3665ac | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x100, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x100, 4) | inferred |
| 238 | 0x3665ac | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x100, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x100, 4) | inferred |
| 239 | 0x3665b4 | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 240 | 0x3665b8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 241 | 0x3665b8 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 242 | 0x3665b8 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 243 | 0x3665b8 | (ram, 0x95248c, 4) = phi((ram, 0x95248c, 4), (ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (ram, 0x95248c, 4) | inferred |
| 244 | 0x3665b8 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 245 | 0x3665b8 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 246 | 0x3665b8 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 247 | 0x3665c0 | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | inferred |
| 248 | 0x3665c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x107, 4) | inferred |
| 249 | 0x3665c0 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x107, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x107, 4) | inferred |
| 250 | 0x3665c0 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x107, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x107, 4) | inferred |
| 251 | 0x3665c0 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x107, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x107, 4) | inferred |
| 252 | 0x3665c0 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x107, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x107, 4) | inferred |
| 253 | 0x3665c0 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x107, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x107, 4) | inferred |
| 254 | 0x3665c0 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x107, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x107, 4) | inferred |
| 255 | 0x3665dc | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2801, 8), (const, 0x2601, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (const, ... | inferred |
| 256 | 0x3665dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x111, 4) | inferred |
| 257 | 0x3665dc | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x111, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x111, 4) | inferred |
| 258 | 0x3665dc | (ram, 0x952350, 4) = indirect((unique, 0x10000170, 4), (const, 0x111, 4)) | (ram, 0x952350, 4) | (unique, 0x10000170, 4), (const, 0x111, 4) | inferred |
| 259 | 0x3665dc | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x111, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x111, 4) | inferred |
| 260 | 0x3665dc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x111, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x111, 4) | inferred |
| 261 | 0x3665dc | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x111, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x111, 4) | inferred |
| 262 | 0x3665dc | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x111, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x111, 4) | inferred |
| 263 | 0x3665dc | (unique, 0x10000170, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000170, 4) | (unique, 0x48f00, 4) | inferred |
| 264 | 0x3665ec | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2800, 8), (const, 0x2601, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, ... | inferred |
| 265 | 0x3665ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | inferred |
| 266 | 0x3665ec | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x116, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x116, 4) | inferred |
| 267 | 0x3665ec | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x116, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x116, 4) | inferred |
| 268 | 0x3665ec | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x116, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x116, 4) | inferred |
| 269 | 0x3665ec | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x116, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x116, 4) | inferred |
| 270 | 0x3665ec | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x116, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x116, 4) | inferred |
| 271 | 0x3665ec | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x116, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x116, 4) | inferred |
| 272 | 0x3665fc | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2802, 8), (const, 0x812f, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (const, ... | inferred |
| 273 | 0x3665fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 274 | 0x3665fc | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x11b, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x11b, 4) | inferred |
| 275 | 0x3665fc | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x11b, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x11b, 4) | inferred |
| 276 | 0x3665fc | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x11b, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x11b, 4) | inferred |
| 277 | 0x3665fc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x11b, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x11b, 4) | inferred |
| 278 | 0x3665fc | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x11b, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x11b, 4) | inferred |
| 279 | 0x3665fc | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x11b, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x11b, 4) | inferred |
| 280 | 0x36660c | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2803, 8), (const, 0x812f, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (const, ... | inferred |
| 281 | 0x36660c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x120, 4) | inferred |
| 282 | 0x36660c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x120, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x120, 4) | inferred |
| 283 | 0x36660c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x120, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x120, 4) | inferred |
| 284 | 0x36660c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x120, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x120, 4) | inferred |
| 285 | 0x36660c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x120, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x120, 4) | inferred |
| 286 | 0x36660c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x120, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x120, 4) | inferred |
| 287 | 0x36660c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x120, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x120, 4) | inferred |
| 288 | 0x366610 | (unique, 0x10000168, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x366610 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 290 | 0x366610 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000168, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 291 | 0x366614 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 292 | 0x366614 | if ((unique, 0x31500, 1)) goto (ram, 0x366628, 1) |  | (ram, 0x366628, 1), (unique, 0x31500, 1) | inferred |
| 293 | 0x36661c | (register, 0x4010, 8) = copy((const, 0x1908, 8)) | (register, 0x4010, 8) | (const, 0x1908, 8) | inferred |
| 294 | 0x366620 | (register, 0x4030, 8) = copy((const, 0x1908, 8)) | (register, 0x4030, 8) | (const, 0x1908, 8) | inferred |
| 295 | 0x366624 | branch((ram, 0x366634, 1)) |  | (ram, 0x366634, 1) | inferred |
| 296 | 0x36662c | (register, 0x4010, 8) = copy((const, 0x1907, 8)) | (register, 0x4010, 8) | (const, 0x1907, 8) | inferred |
| 297 | 0x366630 | (register, 0x4030, 8) = copy((const, 0x1907, 8)) | (register, 0x4030, 8) | (const, 0x1907, 8) | inferred |
| 298 | 0x366634 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 299 | 0x366634 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 300 | 0x36664c | (ram, 0x31d010, 8)((const, 0xde1, 8), (const, 0x0, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x0, 8), (register, 0x4030, 8), (const, 0x1401, 8), (const, 0x0, 8)) |  | (ram, 0x31d010, 8), (const, 0xde1, 8), (const, 0x0, 8), (register, ... | inferred |
| 301 | 0x36664c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x135, 4) | inferred |
| 302 | 0x36664c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x135, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x135, 4) | inferred |
| 303 | 0x36664c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x135, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x135, 4) | inferred |
| 304 | 0x36664c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x135, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x135, 4) | inferred |
| 305 | 0x36664c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x135, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x135, 4) | inferred |
| 306 | 0x36664c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x135, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x135, 4) | inferred |
| 307 | 0x36664c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x135, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x135, 4) | inferred |
| 308 | 0x366650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 309 | 0x366664 | (ram, 0x319f10, 8)((const, 0x8d40, 8), (const, 0x8ce0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (const, 0x0, 8)) |  | (ram, 0x319f10, 8), (const, 0x8d40, 8), (const, 0x8ce0, 8), (const,... | inferred |
| 310 | 0x366664 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4) | inferred |
| 311 | 0x366664 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x13f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x13f, 4) | inferred |
| 312 | 0x366664 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x13f, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x13f, 4) | inferred |
| 313 | 0x366664 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x13f, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x13f, 4) | inferred |
| 314 | 0x366664 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x13f, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x13f, 4) | inferred |
| 315 | 0x366664 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x13f, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x13f, 4) | inferred |
| 316 | 0x366664 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x13f, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x13f, 4) | inferred |
| 317 | 0x36666c | (ram, 0x31f1c0, 8)((const, 0x8d40, 8)) |  | (ram, 0x31f1c0, 8), (const, 0x8d40, 8) | inferred |
| 318 | 0x36666c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x142, 4) | inferred |
| 319 | 0x36666c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x142, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x142, 4) | inferred |
| 320 | 0x36666c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x142, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x142, 4) | inferred |
| 321 | 0x36666c | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x142, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x142, 4) | inferred |
| 322 | 0x36666c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x142, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x142, 4) | inferred |
| 323 | 0x36666c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x142, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x142, 4) | inferred |
| 324 | 0x36666c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x142, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x142, 4) | inferred |
| 325 | 0x366674 | (ram, 0x31b820, 8)((const, 0x4000, 8)) |  | (ram, 0x31b820, 8), (const, 0x4000, 8) | inferred |
| 326 | 0x366674 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x145, 4) | inferred |
| 327 | 0x366674 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x145, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x145, 4) | inferred |
| 328 | 0x366674 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x145, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x145, 4) | inferred |
| 329 | 0x366674 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x145, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x145, 4) | inferred |
| 330 | 0x366674 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x145, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x145, 4) | inferred |
| 331 | 0x366674 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x145, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x145, 4) | inferred |
| 332 | 0x366674 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x145, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x145, 4) | inferred |
| 333 | 0x366680 | (ram, 0x31e8e0, 8)((const, 0x8d40, 8), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x31e8e0, 8), (const, 0x8d40, 8), (stack, 0xffffffffffffffb8, 4) | inferred |
| 334 | 0x366680 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x14b, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x14b, 4) | inferred |
| 335 | 0x366680 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x14b, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x14b, 4) | inferred |
| 336 | 0x366680 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x14b, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x14b, 4) | inferred |
| 337 | 0x366680 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x14b, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x14b, 4) | inferred |
| 338 | 0x366680 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x14b, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x14b, 4) | inferred |
| 339 | 0x366680 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x14b, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x14b, 4) | inferred |
| 340 | 0x366698 | return  |  | (const, 0x0, 8) | inferred |
| 341 | 0x366698 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 342 | 0x366698 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 343 | 0x366698 | (ram, 0x95248c, 4) = copy((ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4) | inferred |
| 344 | 0x366698 | (ram, 0x996130, 1) = copy((ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1) | inferred |
| 345 | 0x366698 | (ram, 0x996132, 1) = copy((ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1) | inferred |
| 346 | 0x366698 | (ram, 0x996136, 1) = copy((ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3663f8\n0x366434"]
    BB1["Block 1\n0x366438\n0x366448"]
    BB2["Block 2\n0x36644c\n0x36645c"]
    BB3["Block 3\n0x366460\n0x366464"]
    BB4["Block 4\n0x366468\n0x366488"]
    BB5["Block 5\n0x3664a0\n0x3664ac"]
    BB6["Block 6\n0x3664bc\n0x3664c0"]
    BB7["Block 7\n0x3664c4\n0x3664c8"]
    BB8["Block 8\n0x3664b0\n0x3664b8"]
    BB9["Block 9\n0x36648c\n0x366490"]
    BB10["Block 10\n0x366494\n0x36649c"]
    BB11["Block 11\n0x3664cc\n0x3664d4"]
    BB12["Block 12\n0x3664d8\n0x3664f4"]
    BB13["Block 13\n0x3664f8\n0x366504"]
    BB14["Block 14\n0x366514\n0x366518"]
    BB15["Block 15\n0x366508\n0x366510"]
    BB16["Block 16\n0x36651c\n0x366558"]
    BB17["Block 17\n0x366564\n0x366568"]
    BB18["Block 18\n0x36656c\n0x36656c"]
    BB19["Block 19\n0x36655c\n0x366560"]
    BB20["Block 20\n0x366570\n0x36657c"]
    BB21["Block 21\n0x366580\n0x3665a4"]
    BB22["Block 22\n0x3665a8\n0x3665b4"]
    BB23["Block 23\n0x3665b8\n0x366614"]
    BB24["Block 24\n0x366628\n0x366630"]
    BB25["Block 25\n0x366618\n0x366624"]
    BB26["Block 26\n0x366634\n0x366698"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3663f8 | 0x366434 | 0 | 2 |
| 1 | 0x366438 | 0x366448 | 1 | 1 |
| 2 | 0x36644c | 0x36645c | 2 | 2 |
| 3 | 0x366460 | 0x366464 | 1 | 2 |
| 4 | 0x366468 | 0x366488 | 1 | 2 |
| 5 | 0x3664a0 | 0x3664ac | 1 | 2 |
| 6 | 0x3664bc | 0x3664c0 | 1 | 2 |
| 7 | 0x3664c4 | 0x3664c8 | 1 | 1 |
| 8 | 0x3664b0 | 0x3664b8 | 1 | 1 |
| 9 | 0x36648c | 0x366490 | 1 | 2 |
| 10 | 0x366494 | 0x36649c | 2 | 1 |
| 11 | 0x3664cc | 0x3664d4 | 3 | 1 |
| 12 | 0x3664d8 | 0x3664f4 | 4 | 2 |
| 13 | 0x3664f8 | 0x366504 | 1 | 2 |
| 14 | 0x366514 | 0x366518 | 2 | 1 |
| 15 | 0x366508 | 0x366510 | 1 | 1 |
| 16 | 0x36651c | 0x366558 | 2 | 2 |
| 17 | 0x366564 | 0x366568 | 1 | 2 |
| 18 | 0x36656c | 0x36656c | 1 | 1 |
| 19 | 0x36655c | 0x366560 | 1 | 1 |
| 20 | 0x366570 | 0x36657c | 2 | 1 |
| 21 | 0x366580 | 0x3665a4 | 2 | 2 |
| 22 | 0x3665a8 | 0x3665b4 | 1 | 1 |
| 23 | 0x3665b8 | 0x366614 | 2 | 2 |
| 24 | 0x366628 | 0x366630 | 1 | 1 |
| 25 | 0x366618 | 0x366624 | 1 | 1 |
| 26 | 0x366634 | 0x366698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3663f8\n0x366437"]
    BB1["Block 1\n0x366438\n0x36644b"]
    BB2["Block 2\n0x36644c\n0x36645f"]
    BB3["Block 3\n0x366460\n0x366467"]
    BB4["Block 4\n0x366468\n0x36648b"]
    BB5["Block 5\n0x36648c\n0x366493"]
    BB6["Block 6\n0x366494\n0x36649f"]
    BB7["Block 7\n0x3664a0\n0x3664af"]
    BB8["Block 8\n0x3664b0\n0x3664bb"]
    BB9["Block 9\n0x3664bc\n0x3664c3"]
    BB10["Block 10\n0x3664c4\n0x3664cb"]
    BB11["Block 11\n0x3664cc\n0x3664d7"]
    BB12["Block 12\n0x3664d8\n0x3664f7"]
    BB13["Block 13\n0x3664f8\n0x366507"]
    BB14["Block 14\n0x366508\n0x366513"]
    BB15["Block 15\n0x366514\n0x36651b"]
    BB16["Block 16\n0x36651c\n0x36655b"]
    BB17["Block 17\n0x36655c\n0x366563"]
    BB18["Block 18\n0x366564\n0x36656b"]
    BB19["Block 19\n0x36656c\n0x36656f"]
    BB20["Block 20\n0x366570\n0x36657f"]
    BB21["Block 21\n0x366580\n0x3665a7"]
    BB22["Block 22\n0x3665a8\n0x3665b7"]
    BB23["Block 23\n0x3665b8\n0x366617"]
    BB24["Block 24\n0x366618\n0x366627"]
    BB25["Block 25\n0x366628\n0x366633"]
    BB26["Block 26\n0x366634\n0x36669b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3663f8 | 0x366437 | 16 |
| 1 | 0x366438 | 0x36644b | 5 |
| 2 | 0x36644c | 0x36645f | 5 |
| 3 | 0x366460 | 0x366467 | 2 |
| 4 | 0x366468 | 0x36648b | 9 |
| 5 | 0x36648c | 0x366493 | 2 |
| 6 | 0x366494 | 0x36649f | 3 |
| 7 | 0x3664a0 | 0x3664af | 4 |
| 8 | 0x3664b0 | 0x3664bb | 3 |
| 9 | 0x3664bc | 0x3664c3 | 2 |
| 10 | 0x3664c4 | 0x3664cb | 2 |
| 11 | 0x3664cc | 0x3664d7 | 3 |
| 12 | 0x3664d8 | 0x3664f7 | 8 |
| 13 | 0x3664f8 | 0x366507 | 4 |
| 14 | 0x366508 | 0x366513 | 3 |
| 15 | 0x366514 | 0x36651b | 2 |
| 16 | 0x36651c | 0x36655b | 16 |
| 17 | 0x36655c | 0x366563 | 2 |
| 18 | 0x366564 | 0x36656b | 2 |
| 19 | 0x36656c | 0x36656f | 1 |
| 20 | 0x366570 | 0x36657f | 4 |
| 21 | 0x366580 | 0x3665a7 | 10 |
| 22 | 0x3665a8 | 0x3665b7 | 4 |
| 23 | 0x3665b8 | 0x366617 | 24 |
| 24 | 0x366618 | 0x366627 | 4 |
| 25 | 0x366628 | 0x366633 | 3 |
| 26 | 0x366634 | 0x36669b | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 16 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3247b0, 8) |
| call_arg | callee: (ram, 0x3247b0, 8) |
| call_arg | callee: (ram, 0x326eb0, 8) |
| call_arg | callee: (ram, 0x31df70, 8) |
| call_arg | callee: (ram, 0x32c4e0, 8) |
| call_arg | callee: (ram, 0x326eb0, 8) |
| call_arg | callee: (ram, 0x31df70, 8) |
| call_arg | callee: (ram, 0x32c4e0, 8) |
| call_arg | callee: (ram, 0x3319c0, 8) |
| call_arg | callee: (ram, 0x31e8e0, 8) |
| call_arg | callee: (ram, 0x31d630, 8) |
| call_arg | callee: (ram, 0x31d630, 8) |
| call_arg | callee: (ram, 0x329820, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x31d010, 8) |
| call_arg | callee: (ram, 0x319f10, 8) |
| call_arg | callee: (ram, 0x31f1c0, 8) |
| call_arg | callee: (ram, 0x31b820, 8) |
| call_arg | callee: (ram, 0x31e8e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetCreate["RQ_Command_rqTargetCreate"]
    glGetIntegerv_callee["glGetIntegerv"]
    RQ_Command_rqTargetCreate -->|"call"| glGetIntegerv_callee
    glGetIntegerv_callee["glGetIntegerv"]
    RQ_Command_rqTargetCreate -->|"call"| glGetIntegerv_callee
    glGenRenderbuffers_callee["glGenRenderbuffers"]
    RQ_Command_rqTargetCreate -->|"call"| glGenRenderbuffers_callee
    glBindRenderbuffer_callee["glBindRenderbuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glBindRenderbuffer_callee
    glRenderbufferStorage_callee["glRenderbufferStorage"]
    RQ_Command_rqTargetCreate -->|"call"| glRenderbufferStorage_callee
    glGenRenderbuffers_callee["glGenRenderbuffers"]
    RQ_Command_rqTargetCreate -->|"call"| glGenRenderbuffers_callee
    glBindRenderbuffer_callee["glBindRenderbuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glBindRenderbuffer_callee
    glRenderbufferStorage_callee["glRenderbufferStorage"]
    RQ_Command_rqTargetCreate -->|"call"| glRenderbufferStorage_callee
    glGenFramebuffers_callee["glGenFramebuffers"]
    RQ_Command_rqTargetCreate -->|"call"| glGenFramebuffers_callee
    glBindFramebuffer_callee["glBindFramebuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glBindFramebuffer_callee
    glFramebufferRenderbuffer_callee["glFramebufferRenderbuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glFramebufferRenderbuffer_callee
    glFramebufferRenderbuffer_callee["glFramebufferRenderbuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glFramebufferRenderbuffer_callee
    glGenTextures_callee["glGenTextures"]
    RQ_Command_rqTargetCreate -->|"call"| glGenTextures_callee
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqTargetCreate -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqTargetCreate -->|"call"| glBindTexture_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTargetCreate -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTargetCreate -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTargetCreate -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTargetCreate -->|"call"| glTexParameteri_callee
    glTexImage2D_callee["glTexImage2D"]
    RQ_Command_rqTargetCreate -->|"call"| glTexImage2D_callee
    glFramebufferTexture2D_callee["glFramebufferTexture2D"]
    RQ_Command_rqTargetCreate -->|"call"| glFramebufferTexture2D_callee
    glCheckFramebufferStatus_callee["glCheckFramebufferStatus"]
    RQ_Command_rqTargetCreate -->|"call"| glCheckFramebufferStatus_callee
    glClear_callee["glClear"]
    RQ_Command_rqTargetCreate -->|"call"| glClear_callee
    glBindFramebuffer_callee["glBindFramebuffer"]
    RQ_Command_rqTargetCreate -->|"call"| glBindFramebuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetIntegerv` | `<EXTERNAL>` | `0x3247b0` | `0x366440` | No | Yes | glGetIntegerv |
| `glGetIntegerv` | `<EXTERNAL>` | `0x3247b0` | `0x366454` | No | Yes | glGetIntegerv |
| `glGenRenderbuffers` | `<EXTERNAL>` | `0x326eb0` | `0x366470` | No | Yes | glGenRenderbuffers |
| `glBindRenderbuffer` | `<EXTERNAL>` | `0x31df70` | `0x36647c` | No | Yes | glBindRenderbuffer |
| `glRenderbufferStorage` | `<EXTERNAL>` | `0x32c4e0` | `0x3664d4` | No | Yes | glRenderbufferStorage |
| `glGenRenderbuffers` | `<EXTERNAL>` | `0x326eb0` | `0x3664e0` | No | Yes | glGenRenderbuffers |
| `glBindRenderbuffer` | `<EXTERNAL>` | `0x31df70` | `0x3664ec` | No | Yes | glBindRenderbuffer |
| `glRenderbufferStorage` | `<EXTERNAL>` | `0x32c4e0` | `0x366524` | No | Yes | glRenderbufferStorage |
| `glGenFramebuffers` | `<EXTERNAL>` | `0x3319c0` | `0x366530` | No | Yes | glGenFramebuffers |
| `glBindFramebuffer` | `<EXTERNAL>` | `0x31e8e0` | `0x36653c` | No | Yes | glBindFramebuffer |
| `glFramebufferRenderbuffer` | `<EXTERNAL>` | `0x31d630` | `0x366550` | No | Yes | glFramebufferRenderbuffer |
| `glFramebufferRenderbuffer` | `<EXTERNAL>` | `0x31d630` | `0x36657c` | No | Yes | glFramebufferRenderbuffer |
| `glGenTextures` | `<EXTERNAL>` | `0x329820` | `0x36658c` | No | Yes | glGenTextures |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x3665ac` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x3665c0` | No | Yes | glBindTexture |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3665dc` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3665ec` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3665fc` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x36660c` | No | Yes | glTexParameteri |
| `glTexImage2D` | `<EXTERNAL>` | `0x31d010` | `0x36664c` | No | Yes | glTexImage2D |
| `glFramebufferTexture2D` | `<EXTERNAL>` | `0x319f10` | `0x366664` | No | Yes | glFramebufferTexture2D |
| `glCheckFramebufferStatus` | `<EXTERNAL>` | `0x31f1c0` | `0x36666c` | No | Yes | glCheckFramebufferStatus |
| `glClear` | `<EXTERNAL>` | `0x31b820` | `0x366674` | No | Yes | glClear |
| `glBindFramebuffer` | `<EXTERNAL>` | `0x31e8e0` | `0x366680` | No | Yes | glBindFramebuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c080` | — | — | DATA | No | Yes |
| `0x868540` | — | — | INDIRECTION | No | Yes |
| `0x88dfa8` | — | — | DATA | No | Yes |
