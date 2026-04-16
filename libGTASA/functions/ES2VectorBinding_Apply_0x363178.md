# Function: `Apply`

> **Qualified Name:** `ES2VectorBinding::Apply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x363178` |
| **Signature** | `void Apply(ES2VectorBinding * this, uint id)` |
| **Return Type** | `void` |
| **Namespace** | `ES2VectorBinding` |
| **Class** | `ES2VectorBinding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x363178` .. `0x36334f` |

## Function Metadata

**Comment:**

RQES2.h:84
DWARF DIE: ac42a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Apply(ES2VectorBinding * this, uint id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x363178
 * Qualified namespace: ES2VectorBinding
 * Class / struct (namespace): ES2VectorBinding
 * Signature: void Apply(ES2VectorBinding * this, uint id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * * | char
 * TYPE: float * | float
 * TYPE: ES2VectorBinding * | ES2VectorBinding
 * TYPE: uint | uint
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* RQES2.h:84
   DWARF DIE: ac42a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Apply(ES2VectorBinding * this, uint id) */

void __thiscall ES2VectorBinding::Apply(ES2VectorBinding *this,uint id)

{
  RenderQueue *pRVar1;
  char **ppcVar2;
  float *pfVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  pRVar1 = renderQueue;
  if ((this->super_ES2RQShaderBinding).isDirty == false) {
    return;
  }
  if ((this->super_ES2RQShaderBinding).uniformID == -1) {
    return;
  }
  switch(this->numVals) {
  case 1:
                    /* Begin: lexical_block_0
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(uint *)renderQueue->mainWorkPointer = id;
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pfVar3 = (float *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = (char *)pfVar3;
    ppcVar2 = &pRVar1->mainWorkPointer;
    *pfVar3 = (this->value).field_0.arr[0];
    lVar4 = 8;
    break;
  case 2:
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x01';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(uint *)renderQueue->mainWorkPointer = id;
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    ppcVar2 = &pRVar1->mainWorkPointer;
    *(undefined8 *)pcVar5 = *(undefined8 *)&(this->value).field_0;
    lVar4 = 8;
    break;
  case 3:
                    /* Begin: lexical_block_6
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x02';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(uint *)renderQueue->mainWorkPointer = id;
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    *(float *)(pcVar5 + 8) = (this->value).field_0.arr[2];
    *(undefined8 *)pcVar5 = *(undefined8 *)&(this->value).field_0;
    goto LAB_00363338;
  case 4:
                    /* Begin: lexical_block_9
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x03';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(uint *)renderQueue->mainWorkPointer = id;
    pRVar1->mainWorkPointer = pRVar1->mainWorkPointer + 4;
    pRVar1 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = *(undefined8 *)&(this->value).field_0;
    *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)((long)&(this->value).field_0 + 8);
    *(undefined8 *)pcVar5 = uVar6;
LAB_00363338:
    ppcVar2 = &pRVar1->mainWorkPointer;
    lVar4 = 0x10;
    break;
  default:
    goto switchD_003631ac_default;
  }
  *ppcVar2 = *ppcVar2 + lVar4;
switchD_003631ac_default:
  (this->super_ES2RQShaderBinding).isDirty = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x363178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x363178` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x363178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x363178` | **COPY** | `(unique, 0x10000280, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 4 | `0x36317c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x36317c` | **CBRANCH** | `` | `(ram, 0x36334c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x363180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 7 | `0x363180` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x363180` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x363184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x363188` | **CBRANCH** | `` | `(ram, 0x36334c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x36318c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x36318c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3631ac` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x3631bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3631bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3631c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x3631c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3631c0` | **PTRADD** | `(unique, 0x10000200, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3631c0` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3631c0` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3631c0` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3631c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x3631c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x3631c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x3631c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3631c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3631c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3631cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 29 | `0x3631cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3631cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3631cc` | **COPY** | `(unique, 0x10000288, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 32 | `0x3631d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3631d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3631d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (register, 0x4008, 4)` | Store value to memory address |
| 35 | `0x3631d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3631d8` | **CAST** | `(unique, 0x10000368, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 37 | `0x3631dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3631dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3631e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3631e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 41 | `0x3631e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3631e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3631e4` | **COPY** | `(unique, 0x10000290, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 44 | `0x3631ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3631ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3631f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3631f4` | **INT_AND** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 48 | `0x3631f4` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x3631f4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 50 | `0x3631f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000380, 8)` | Store value to memory address |
| 51 | `0x3631f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3631f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3631f8` | **CAST** | `(unique, 0x10000380, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x3631fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 55 | `0x3631fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3631fc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3631fc` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x363200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x363204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x363204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x363208` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 62 | `0x36320c` | **BRANCH** | `` | `(ram, 0x36333c, 1)` | Unconditional jump to target address |
| 63 | `0x363220` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x363220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x363224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x363224` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x363224` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x363224` | **PTRADD** | `(unique, 0x10000228, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x363224` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x363224` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x363224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x363224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x363224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x363228` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x363228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36322c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x363230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 78 | `0x363230` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x363230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x363230` | **COPY** | `(unique, 0x10000298, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 81 | `0x363238` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x363238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x4008, 4)` | Store value to memory address |
| 84 | `0x36323c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36323c` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 86 | `0x363240` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x363240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x363244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x363248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 90 | `0x363248` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x363248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x363248` | **COPY** | `(unique, 0x100002a0, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 93 | `0x363250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x363250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x363254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x363258` | **INT_AND** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 97 | `0x363258` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x363258` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 99 | `0x36325c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 100 | `0x36325c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36325c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x363260` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 103 | `0x363260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x363260` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x363260` | **CAST** | `(unique, 0x10000358, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 106 | `0x363264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a0, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x363268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x4050, 8)` | Store value to memory address |
| 108 | `0x363268` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x363268` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 110 | `0x36326c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 111 | `0x363270` | **BRANCH** | `` | `(ram, 0x36333c, 1)` | Unconditional jump to target address |
| 112 | `0x363284` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x363284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x363288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x2, 1)` | Store value to memory address |
| 115 | `0x363288` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x363288` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x363288` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x363288` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x363288` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x363288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x363288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x363288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x36328c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x36328c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x363290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x363294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 127 | `0x363294` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x363294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x363294` | **COPY** | `(unique, 0x100002a8, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 130 | `0x36329c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x36329c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3632a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4008, 4)` | Store value to memory address |
| 133 | `0x3632a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3632a0` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 135 | `0x3632a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x3632a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3632a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3632ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 139 | `0x3632ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3632ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3632ac` | **COPY** | `(unique, 0x100002b0, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 142 | `0x3632b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x3632b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3632b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3632bc` | **INT_AND** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 146 | `0x3632bc` | **CAST** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x3632bc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 148 | `0x3632c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 149 | `0x3632c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3632c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3632c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x3632c4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3632c4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3632c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3632c4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x3632cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3632cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 158 | `0x3632cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3632cc` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 160 | `0x3632d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 161 | `0x3632d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3632d0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3632d0` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 164 | `0x3632d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x4050, 8)` | Store value to memory address |
| 165 | `0x3632d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3632d4` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 167 | `0x3632d8` | **BRANCH** | `` | `(ram, 0x363338, 1)` | Unconditional jump to target address |
| 168 | `0x3632ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3632ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3632f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3, 1)` | Store value to memory address |
| 171 | `0x3632f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3632f0` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3632f0` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3632f0` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3632f0` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3632f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x3632f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x3632f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x3632f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x3632f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3632f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3632fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 183 | `0x3632fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3632fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3632fc` | **COPY** | `(unique, 0x100002b8, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 186 | `0x363304` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x363304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x363308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4008, 4)` | Store value to memory address |
| 189 | `0x363308` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x363308` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 191 | `0x36330c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x36330c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x363310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x363314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 195 | `0x363314` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x363314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x363314` | **COPY** | `(unique, 0x100002c0, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 198 | `0x36331c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x36331c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x363320` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x363324` | **INT_AND** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 202 | `0x363324` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x363324` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 204 | `0x363328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 205 | `0x363328` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x363328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x36332c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 208 | `0x36332c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 209 | `0x36332c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x36332c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x36332c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x36332c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x36332c` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Integer addition |
| 214 | `0x36332c` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 215 | `0x36332c` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 216 | `0x36332c` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 217 | `0x363330` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x363334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 219 | `0x363334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 220 | `0x363334` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x363334` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x363334` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x363334` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 224 | `0x363334` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 225 | `0x363338` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 226 | `0x363338` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x363338` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x36333c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 229 | `0x36333c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x36333c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x36333c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x363340` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x363344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 234 | `0x363344` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x363348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x363348` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x363348` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x363348` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x363348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x36334c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x36334c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 242 | `0x36334c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 243 | `0x36334c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 244 | `0x36334c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x36334c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 246 | `0x36334c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar2 | (unique, 0x23700, 8) | ? | — | 457 | 560 | 103 |
| ppcVar2 | (unique, 0x23700, 8) | ? | — | 457 | 549 | 92 |
| ppcVar2 | (register, 0x4040, 8) | ? | — | 135 | 457 | 322 |
| ppcVar2 | (register, 0x4040, 8) | ? | — | 457 | 585 | 128 |
| pfVar3 | (register, 0x4048, 8) | ? | — | 342 | 662 | 320 |
| this | (register, 0x4000, 8) | ? | — | 535 | 586 | 51 |
| id | (register, 0x4008, 4) | ? | — | 94 | 305 | 211 |
| pRVar1 | (unique, 0x10000280, 8) | ? | — | 540 | 630 | 90 |
| pRVar1 | (unique, 0x10000288, 8) | ? | — | 543 | 631 | 88 |
| pRVar1 | (unique, 0x10000290, 8) | ? | — | 549 | 632 | 83 |
| pRVar1 | (unique, 0x10000298, 8) | ? | — | 554 | 633 | 79 |
| pRVar1 | (unique, 0x100002a0, 8) | ? | — | 560 | 634 | 74 |
| pRVar1 | (unique, 0x100002a8, 8) | ? | — | 565 | 635 | 70 |
| pRVar1 | (unique, 0x100002b0, 8) | ? | — | 501 | 636 | 135 |
| pRVar1 | (unique, 0x100002b8, 8) | ? | — | 577 | 637 | 60 |
| pRVar1 | (unique, 0x100002c0, 8) | ? | — | 501 | 638 | 137 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 501 | 585 | 84 |
| uVar6 | (register, 0x5000, 8) | ? | — | 347 | 350 | 3 |
| lVar4 | (register, 0x4048, 8) | ? | — | 139 | 461 | 322 |
| lVar4 | (register, 0x4048, 8) | ? | — | 133 | 461 | 328 |
| lVar4 | (register, 0x4048, 8) | ? | — | 277 | 461 | 184 |
| lVar4 | (register, 0x4048, 8) | ? | — | 343 | 461 | 118 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 119 | 646 | 527 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 196 | 653 | 457 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 265 | 658 | 393 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 75 | 626 | 551 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 152 | 619 | 467 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 221 | 612 | 391 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 285 | 605 | 320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2VectorBinding * | 1 |
| id | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppcVar2 | (register, 0x4040, 8) | 0x36333c | LOAD@0x36333c, STORE@0x363344 |
| pRVar1 | (register, 0x4040, 8) | 0x363338 | PTRSUB@0x363330 |
| lVar4 | (register, 0x4048, 8) | 0x36333c | PTRADD@0x363340 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 98

## Decompiler AST

Nodes: 507 | Edges: 506

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x363178 | — |
| block_1 | BlockNode | B1 | 0x36334c | — |
| block_2 | BlockNode | B2 | 0x363180 | — |
| block_3 | BlockNode | B3 | 0x36334c | — |
| block_4 | BlockNode | B4 | 0x36318c | — |
| block_5 | BlockNode | B5 | 0x3632dc | — |
| block_6 | BlockNode | B6 | 0x363274 | — |
| block_7 | BlockNode | B7 | 0x363338 | — |
| block_8 | BlockNode | B8 | 0x363210 | — |
| block_9 | BlockNode | B9 | 0x3631b0 | — |
| block_10 | BlockNode | B10 | 0x36333c | — |
| block_11 | BlockNode | B11 | 0x363348 | — |
| stmt_0 | StmtNode | load | 0x363178 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x363178 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x363178 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x363178 | 3 |
| expr_7 | ExprNode | (unique, 0x10000280, 8) (ram, 0x99a238, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36317c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x36317c | 5 |
| expr_11 | ExprNode | None (ram, 0x36334c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x363180 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x363180 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x363180 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x363184 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x363188 | 10 |
| expr_21 | ExprNode | None (ram, 0x36334c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x36318c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36318c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3631ac | 13 |
| expr_27 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3631bc | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3631bc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3631c0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3631c0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x120, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3631c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000200, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3631c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000208, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3631c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000210, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3631c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000218, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3631c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x3631c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3631c0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3631c4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3631c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3631c8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3631cc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3631cc | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3631cc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3631cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000288, 8) (ram, 0x99a238, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3631d4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3631d4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3631d8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3631d8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x131, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3631d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000368, 8) (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3631dc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3631dc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3631e0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3631e4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3631e4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x13c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3631e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8), (const, 0x420, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3631e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000290, 8) (ram, 0x99a238, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3631ec | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3631ec | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3631f0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3631f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3631f4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000370, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3631f4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x10000378, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3631f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000380, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3631f8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x14a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3631f8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3631f8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000380, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3631fc | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3631fc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3631fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3631fc | 57 |
| expr_115 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x363200 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000290, 8), (const, 0x420, 8) | — | — |
| stmt_118 | StmtNode | store | 0x363204 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x363204 | 60 |
| expr_121 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x156, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x363208 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x36320c | 62 |
| expr_125 | ExprNode | None (ram, 0x36333c, 1) | — | — |
| stmt_126 | StmtNode | load | 0x363220 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x363220 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | store | 0x363224 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x363224 | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x363224 | 67 |
| expr_135 | ExprNode | (unique, 0x10000220, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x363224 | 68 |
| expr_137 | ExprNode | (unique, 0x10000228, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x363224 | 69 |
| expr_139 | ExprNode | (unique, 0x10000230, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x363224 | 70 |
| expr_141 | ExprNode | (unique, 0x10000238, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x363224 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x363224 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x363224 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | load | 0x363228 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x363228 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36322c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x363230 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x363230 | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xea, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x363230 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x363230 | 80 |
| expr_161 | ExprNode | (unique, 0x10000298, 8) (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | load | 0x363238 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x363238 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_166 | StmtNode | store | 0x36323c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36323c | 84 |
| expr_169 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36323c | 85 |
| expr_171 | ExprNode | (unique, 0x10000340, 8) (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | load | 0x363240 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x363240 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x420, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x363244 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x363248 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x363248 | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xfb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x363248 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x420, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x363248 | 92 |
| expr_185 | ExprNode | (unique, 0x100002a0, 8) (ram, 0x99a238, 8) | — | — |
| stmt_186 | StmtNode | load | 0x363250 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x363250 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x363254 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x363258 | 96 |
| expr_193 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x363258 | 97 |
| expr_195 | ExprNode | (unique, 0x10000348, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x363258 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x10000350, 8) | — | — |
| stmt_198 | StmtNode | store | 0x36325c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36325c | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x109, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36325c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_204 | StmtNode | load | 0x363260 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x363260 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x363260 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x363260 | 105 |
| expr_211 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x363264 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a0, 8), (const, 0x420, 8) | — | — |
| stmt_214 | StmtNode | store | 0x363268 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x363268 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x114, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x363268 | 109 |
| expr_219 | ExprNode | (unique, 0x10000360, 8) (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36326c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x363270 | 111 |
| expr_223 | ExprNode | None (ram, 0x36333c, 1) | — | — |
| stmt_224 | StmtNode | load | 0x363284 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x363284 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_228 | StmtNode | store | 0x363288 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x2, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x363288 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x363288 | 116 |
| expr_233 | ExprNode | (unique, 0x10000240, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x363288 | 117 |
| expr_235 | ExprNode | (unique, 0x10000248, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x363288 | 118 |
| expr_237 | ExprNode | (unique, 0x10000250, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x363288 | 119 |
| expr_239 | ExprNode | (unique, 0x10000258, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x363288 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x363288 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x363288 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | load | 0x36328c | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36328c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x363290 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x363294 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x363294 | 127 |
| expr_255 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x363294 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x363294 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a8, 8) (ram, 0x99a238, 8) | — | — |
| stmt_260 | StmtNode | load | 0x36329c | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36329c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3632a0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3632a0 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3632a0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000308, 8) (register, 0x4050, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3632a4 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3632a4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x420, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3632a8 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3632ac | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3632ac | 139 |
| expr_279 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3632ac | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x420, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3632ac | 141 |
| expr_283 | ExprNode | (unique, 0x100002b0, 8) (ram, 0x99a238, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3632b4 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3632b4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3632b8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3632bc | 145 |
| expr_291 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3632bc | 146 |
| expr_293 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3632bc | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x10000318, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3632c0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3632c0 | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3632c0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3632c4 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3632c4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3632c4 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3632c4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3632c4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3632cc | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3632cc | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3632cc | 158 |
| expr_317 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3632cc | 159 |
| expr_319 | ExprNode | (unique, 0x10000328, 8) (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3632d0 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3632d0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3632d0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3632d0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000140, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3632d4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x4050, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3632d4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3632d4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000338, 8) (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3632d8 | 167 |
| expr_335 | ExprNode | None (ram, 0x363338, 1) | — | — |
| stmt_336 | StmtNode | load | 0x3632ec | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3632ec | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3632f0 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3632f0 | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3632f0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000260, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3632f0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000268, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3632f0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000270, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3632f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000278, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3632f0 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | store | 0x3632f0 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | store | 0x3632f0 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | load | 0x3632f4 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3632f4 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3632f8 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3632fc | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3632fc | 183 |
| expr_367 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3632fc | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x420, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3632fc | 185 |
| expr_371 | ExprNode | (unique, 0x100002b8, 8) (ram, 0x99a238, 8) | — | — |
| stmt_372 | StmtNode | load | 0x363304 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x363304 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_376 | StmtNode | store | 0x363308 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4008, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x363308 | 189 |
| expr_379 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x363308 | 190 |
| expr_381 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4050, 8) | — | — |
| stmt_382 | StmtNode | load | 0x36330c | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x36330c | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8), (const, 0x420, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x363310 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | store | 0x363314 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x363314 | 195 |
| expr_391 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x69, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x363314 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8), (const, 0x420, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x363314 | 197 |
| expr_395 | ExprNode | (unique, 0x100002c0, 8) (ram, 0x99a238, 8) | — | — |
| stmt_396 | StmtNode | load | 0x36331c | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36331c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x363320 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x363324 | 201 |
| expr_403 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x363324 | 202 |
| expr_405 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x363324 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_408 | StmtNode | store | 0x363328 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x363328 | 205 |
| expr_411 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x77, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x363328 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_414 | StmtNode | load | 0x36332c | 207 |
| expr_415 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_416 | StmtNode | load | 0x36332c | 208 |
| expr_417 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36332c | 209 |
| expr_419 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36332c | 210 |
| expr_421 | ExprNode | (unique, 0x10000190, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x36332c | 211 |
| expr_423 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x36332c | 212 |
| expr_425 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x36332c | 213 |
| expr_427 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x36332c | 214 |
| expr_429 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x36332c | 215 |
| expr_431 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36332c | 216 |
| expr_433 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000190, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x363330 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x420, 8) | — | — |
| stmt_436 | StmtNode | store | 0x363334 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5008, 8) | — | — |
| stmt_438 | StmtNode | store | 0x363334 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x363334 | 220 |
| expr_441 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x363334 | 221 |
| expr_443 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x363334 | 222 |
| expr_445 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x363334 | 223 |
| expr_447 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x363334 | 224 |
| expr_449 | ExprNode | (unique, 0x10000300, 8) (register, 0x4048, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x363338 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x363338 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x363338 | 227 |
| expr_455 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_456 | StmtNode | load | 0x36333c | 228 |
| expr_457 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x36333c | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_460 | StmtNode | assignment | 0x36333c | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_462 | StmtNode | assignment | 0x36333c | 231 |
| expr_463 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x363340 | 232 |
| expr_465 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_466 | StmtNode | store | 0x363344 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x363344 | 234 |
| expr_469 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x90, 4) | — | — |
| stmt_470 | StmtNode | store | 0x363348 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x363348 | 236 |
| expr_473 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x363348 | 237 |
| expr_475 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x363348 | 238 |
| expr_477 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x363348 | 239 |
| expr_479 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | return | 0x36334c | 240 |
| expr_481 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x36334c | 241 |
| expr_483 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x36334c | 242 |
| expr_485 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x36334c | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x363178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x363178 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x363178 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 3 | 0x363178 | (unique, 0x10000280, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000280, 8) | (ram, 0x99a238, 8) | inferred |
| 4 | 0x36317c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x36317c | if ((unique, 0x31500, 1)) goto (ram, 0x36334c, 1) |  | (ram, 0x36334c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x363180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 7 | 0x363180 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x363180 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x363184 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x363188 | if ((register, 0x108, 1)) goto (ram, 0x36334c, 1) |  | (ram, 0x36334c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x36318c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x36318c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3631ac | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 14 | 0x3631bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3631bc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 16 | 0x3631c0 | *((unique, 0x10000200, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | exact |
| 17 | 0x3631c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x120, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x120, 4) | inferred |
| 18 | 0x3631c0 | (unique, 0x10000200, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000200, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3631c0 | (unique, 0x10000208, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000208, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3631c0 | (unique, 0x10000210, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000210, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3631c0 | (unique, 0x10000218, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000218, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3631c0 | *((unique, 0x10000208, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | exact |
| 23 | 0x3631c0 | *((unique, 0x10000210, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | exact |
| 24 | 0x3631c0 | *((unique, 0x10000218, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | exact |
| 25 | 0x3631c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3631c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 27 | 0x3631c8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3631cc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 29 | 0x3631cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12b, 4) | inferred |
| 30 | 0x3631cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 31 | 0x3631cc | (unique, 0x10000288, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000288, 8) | (ram, 0x99a238, 8) | inferred |
| 32 | 0x3631d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3631d4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 34 | 0x3631d8 | *((unique, 0x10000368, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (register, 0x4008, 4) | exact |
| 35 | 0x3631d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x131, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x131, 4) | inferred |
| 36 | 0x3631d8 | (unique, 0x10000368, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000368, 8) | (register, 0x4050, 8) | inferred |
| 37 | 0x3631dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3631dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (const, 0x420, 8) | inferred |
| 39 | 0x3631e0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3631e4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 41 | 0x3631e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13c, 4) | inferred |
| 42 | 0x3631e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (const, 0x420, 8) | inferred |
| 43 | 0x3631e4 | (unique, 0x10000290, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000290, 8) | (ram, 0x99a238, 8) | inferred |
| 44 | 0x3631ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3631ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 46 | 0x3631f0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3631f4 | (unique, 0x10000378, 8) = int_and((unique, 0x10000370, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 48 | 0x3631f4 | (unique, 0x10000370, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000370, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x3631f4 | (register, 0x4048, 8) = cast((unique, 0x10000378, 8)) | (register, 0x4048, 8) | (unique, 0x10000378, 8) | inferred |
| 50 | 0x3631f8 | *((unique, 0xc200, 8)) = (unique, 0x10000380, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000380, 8) | exact |
| 51 | 0x3631f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14a, 4) | inferred |
| 52 | 0x3631f8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 53 | 0x3631f8 | (unique, 0x10000380, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000380, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x3631fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 55 | 0x3631fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3631fc | (unique, 0x10000080, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3631fc | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x10000080, 8), (const, 0x0, 4) | inferred |
| 58 | 0x363200 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x420, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8), (const, 0x420, 8) | inferred |
| 59 | 0x363204 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x363204 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x156, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x156, 4) | inferred |
| 61 | 0x363208 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 62 | 0x36320c | branch((ram, 0x36333c, 1)) |  | (ram, 0x36333c, 1) | inferred |
| 63 | 0x363220 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x363220 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 65 | 0x363224 | *((unique, 0x10000220, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x1, 1) | exact |
| 66 | 0x363224 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdf, 4) | inferred |
| 67 | 0x363224 | (unique, 0x10000220, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000220, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 68 | 0x363224 | (unique, 0x10000228, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000228, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x363224 | (unique, 0x10000230, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000230, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 70 | 0x363224 | (unique, 0x10000238, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000238, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 71 | 0x363224 | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 72 | 0x363224 | *((unique, 0x10000230, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | exact |
| 73 | 0x363224 | *((unique, 0x10000238, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | exact |
| 74 | 0x363228 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x363228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 76 | 0x36322c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 77 | 0x363230 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 78 | 0x363230 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xea, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xea, 4) | inferred |
| 79 | 0x363230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 80 | 0x363230 | (unique, 0x10000298, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000298, 8) | (ram, 0x99a238, 8) | inferred |
| 81 | 0x363238 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x363238 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 83 | 0x36323c | *((unique, 0x10000340, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x4008, 4) | exact |
| 84 | 0x36323c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf0, 4) | inferred |
| 85 | 0x36323c | (unique, 0x10000340, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000340, 8) | (register, 0x4050, 8) | inferred |
| 86 | 0x363240 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x363240 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x420, 8) | inferred |
| 88 | 0x363244 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 89 | 0x363248 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 90 | 0x363248 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfb, 4) | inferred |
| 91 | 0x363248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x420, 8) | inferred |
| 92 | 0x363248 | (unique, 0x100002a0, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002a0, 8) | (ram, 0x99a238, 8) | inferred |
| 93 | 0x363250 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x363250 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 95 | 0x363254 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 96 | 0x363258 | (unique, 0x10000350, 8) = int_and((unique, 0x10000348, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 97 | 0x363258 | (unique, 0x10000348, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000348, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x363258 | (register, 0x4048, 8) = cast((unique, 0x10000350, 8)) | (register, 0x4048, 8) | (unique, 0x10000350, 8) | inferred |
| 99 | 0x36325c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 100 | 0x36325c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x109, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x109, 4) | inferred |
| 101 | 0x36325c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 102 | 0x363260 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000358, 8) | exact |
| 103 | 0x363260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x363260 | (unique, 0x100000d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x363260 | (unique, 0x10000358, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000358, 8) | (unique, 0x100000d8, 8) | inferred |
| 106 | 0x363264 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x420, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a0, 8), (const, 0x420, 8) | inferred |
| 107 | 0x363268 | *((unique, 0x10000360, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x4050, 8) | exact |
| 108 | 0x363268 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x114, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x114, 4) | inferred |
| 109 | 0x363268 | (unique, 0x10000360, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000360, 8) | (register, 0x4048, 8) | inferred |
| 110 | 0x36326c | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 111 | 0x363270 | branch((ram, 0x36333c, 1)) |  | (ram, 0x36333c, 1) | inferred |
| 112 | 0x363284 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x363284 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 114 | 0x363288 | *((unique, 0x10000240, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x2, 1) | exact |
| 115 | 0x363288 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9a, 4) | inferred |
| 116 | 0x363288 | (unique, 0x10000240, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000240, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 117 | 0x363288 | (unique, 0x10000248, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000248, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 118 | 0x363288 | (unique, 0x10000250, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000250, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 119 | 0x363288 | (unique, 0x10000258, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000258, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 120 | 0x363288 | *((unique, 0x10000248, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | exact |
| 121 | 0x363288 | *((unique, 0x10000250, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | exact |
| 122 | 0x363288 | *((unique, 0x10000258, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | exact |
| 123 | 0x36328c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x36328c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 125 | 0x363290 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 126 | 0x363294 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 127 | 0x363294 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa5, 4) | inferred |
| 128 | 0x363294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 129 | 0x363294 | (unique, 0x100002a8, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002a8, 8) | (ram, 0x99a238, 8) | inferred |
| 130 | 0x36329c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x36329c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 132 | 0x3632a0 | *((unique, 0x10000308, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4008, 4) | exact |
| 133 | 0x3632a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 134 | 0x3632a0 | (unique, 0x10000308, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000308, 8) | (register, 0x4050, 8) | inferred |
| 135 | 0x3632a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x3632a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x420, 8) | inferred |
| 137 | 0x3632a8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3632ac | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 139 | 0x3632ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb6, 4) | inferred |
| 140 | 0x3632ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x420, 8) | inferred |
| 141 | 0x3632ac | (unique, 0x100002b0, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002b0, 8) | (ram, 0x99a238, 8) | inferred |
| 142 | 0x3632b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x3632b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 144 | 0x3632b8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3632bc | (unique, 0x10000318, 8) = int_and((unique, 0x10000310, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 146 | 0x3632bc | (unique, 0x10000310, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x3632bc | (register, 0x4048, 8) = cast((unique, 0x10000318, 8)) | (register, 0x4048, 8) | (unique, 0x10000318, 8) | inferred |
| 148 | 0x3632c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 149 | 0x3632c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc4, 4) | inferred |
| 150 | 0x3632c0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 151 | 0x3632c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x3632c4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3632c4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3632c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 155 | 0x3632c4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 156 | 0x3632cc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3632cc | *((unique, 0x10000328, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (unique, 0x48f00, 4) | exact |
| 158 | 0x3632cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd0, 4) | inferred |
| 159 | 0x3632cc | (unique, 0x10000328, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000328, 8) | (unique, 0xc000, 8) | inferred |
| 160 | 0x3632d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 161 | 0x3632d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3632d0 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3632d0 | (unique, 0x10000330, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000140, 8) | inferred |
| 164 | 0x3632d4 | *((unique, 0x10000338, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x4050, 8) | exact |
| 165 | 0x3632d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd4, 4) | inferred |
| 166 | 0x3632d4 | (unique, 0x10000338, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000338, 8) | (register, 0x4048, 8) | inferred |
| 167 | 0x3632d8 | branch((ram, 0x363338, 1)) |  | (ram, 0x363338, 1) | inferred |
| 168 | 0x3632ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3632ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 170 | 0x3632f0 | *((unique, 0x10000260, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3, 1) | exact |
| 171 | 0x3632f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 172 | 0x3632f0 | (unique, 0x10000260, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000260, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3632f0 | (unique, 0x10000268, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000268, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3632f0 | (unique, 0x10000270, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000270, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 175 | 0x3632f0 | (unique, 0x10000278, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000278, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3632f0 | *((unique, 0x10000268, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | exact |
| 177 | 0x3632f0 | *((unique, 0x10000270, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1) | exact |
| 178 | 0x3632f0 | *((unique, 0x10000278, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | exact |
| 179 | 0x3632f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x3632f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 181 | 0x3632f8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3632fc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 183 | 0x3632fc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 184 | 0x3632fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x420, 8) | inferred |
| 185 | 0x3632fc | (unique, 0x100002b8, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002b8, 8) | (ram, 0x99a238, 8) | inferred |
| 186 | 0x363304 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x363304 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 188 | 0x363308 | *((unique, 0x100002c8, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4008, 4) | exact |
| 189 | 0x363308 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 190 | 0x363308 | (unique, 0x100002c8, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002c8, 8) | (register, 0x4050, 8) | inferred |
| 191 | 0x36330c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x36330c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x420, 8) | inferred |
| 193 | 0x363310 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 194 | 0x363314 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 195 | 0x363314 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x69, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x69, 4) | inferred |
| 196 | 0x363314 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x420, 8) | inferred |
| 197 | 0x363314 | (unique, 0x100002c0, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002c0, 8) | (ram, 0x99a238, 8) | inferred |
| 198 | 0x36331c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x36331c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 200 | 0x363320 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 201 | 0x363324 | (unique, 0x100002d8, 8) = int_and((unique, 0x100002d0, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 202 | 0x363324 | (unique, 0x100002d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x363324 | (register, 0x4048, 8) = cast((unique, 0x100002d8, 8)) | (register, 0x4048, 8) | (unique, 0x100002d8, 8) | inferred |
| 204 | 0x363328 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 205 | 0x363328 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x77, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x77, 4) | inferred |
| 206 | 0x363328 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 207 | 0x36332c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 208 | 0x36332c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 209 | 0x36332c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 210 | 0x36332c | (unique, 0x10000190, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x36332c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 212 | 0x36332c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 213 | 0x36332c | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (const, 0x8, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | exact |
| 214 | 0x36332c | (unique, 0x100002e0, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001e0, 8) | inferred |
| 215 | 0x36332c | (unique, 0x10000000, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x10000000, 8) | (unique, 0x100002e8, 8) | inferred |
| 216 | 0x36332c | (unique, 0x100002f0, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000190, 8) | inferred |
| 217 | 0x363330 | (register, 0x4040, 8) = ptrsub((register, 0x4040, 8), (const, 0x420, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x420, 8) | inferred |
| 218 | 0x363334 | *((unique, 0x100002f8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5008, 8) | exact |
| 219 | 0x363334 | *((unique, 0x10000300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5000, 8) | exact |
| 220 | 0x363334 | (unique, 0x10000008, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 221 | 0x363334 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15d, 4) | inferred |
| 222 | 0x363334 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15e, 4) | inferred |
| 223 | 0x363334 | (unique, 0x100002f8, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000008, 8) | inferred |
| 224 | 0x363334 | (unique, 0x10000300, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000300, 8) | (register, 0x4048, 8) | inferred |
| 225 | 0x363338 | (register, 0x4048, 8) = copy((const, 0x10, 8)) | (register, 0x4048, 8) | (const, 0x10, 8) | inferred |
| 226 | 0x363338 | (register, 0x4040, 8) = phi((unique, 0x100002c0, 8), (unique, 0x100002b0, 8)) | (register, 0x4040, 8) | (unique, 0x100002c0, 8), (unique, 0x100002b0, 8) | inferred |
| 227 | 0x363338 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 228 | 0x36333c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 229 | 0x36333c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 230 | 0x36333c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 231 | 0x36333c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 232 | 0x363340 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 233 | 0x363344 | *((register, 0x4040, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24100, 8) | exact |
| 234 | 0x363344 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x90, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x90, 4) | inferred |
| 235 | 0x363348 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 236 | 0x363348 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3f, 4) | inferred |
| 237 | 0x363348 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 238 | 0x363348 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x363348 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 240 | 0x36334c | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x36334c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 242 | 0x36334c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 243 | 0x36334c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 244 | 0x36334c | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x36334c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 246 | 0x36334c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x363178\n0x36317c"]
    BB1["Block 1\n0x36334c\n0x36334c"]
    BB2["Block 2\n0x363180\n0x363188"]
    BB3["Block 3\n0x36334c\n0x36334c"]
    BB4["Block 4\n0x36318c\n0x3631ac"]
    BB5["Block 5\n0x3632dc\n0x363334"]
    BB6["Block 6\n0x363274\n0x3632d8"]
    BB7["Block 7\n0x363338\n0x363338"]
    BB8["Block 8\n0x363210\n0x363270"]
    BB9["Block 9\n0x3631b0\n0x36320c"]
    BB10["Block 10\n0x36333c\n0x363344"]
    BB11["Block 11\n0x363348\n0x36334c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB11
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x363178 | 0x36317c | 0 | 2 |
| 1 | 0x36334c | 0x36334c | 1 | 0 |
| 2 | 0x363180 | 0x363188 | 1 | 2 |
| 3 | 0x36334c | 0x36334c | 1 | 0 |
| 4 | 0x36318c | 0x3631ac | 1 | 5 |
| 5 | 0x3632dc | 0x363334 | 1 | 1 |
| 6 | 0x363274 | 0x3632d8 | 1 | 1 |
| 7 | 0x363338 | 0x363338 | 2 | 1 |
| 8 | 0x363210 | 0x363270 | 1 | 1 |
| 9 | 0x3631b0 | 0x36320c | 1 | 1 |
| 10 | 0x36333c | 0x363344 | 3 | 1 |
| 11 | 0x363348 | 0x36334c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x363178\n0x36317f"]
    BB1["Block 1\n0x363180\n0x36318b"]
    BB2["Block 2\n0x36318c\n0x36319b"]
    BB3["Block 3\n0x36319c\n0x3631ab"]
    BB4["Block 4\n0x3631ac\n0x3631af"]
    BB5["Block 5\n0x3631b0\n0x36320f"]
    BB6["Block 6\n0x363210\n0x363273"]
    BB7["Block 7\n0x363274\n0x3632db"]
    BB8["Block 8\n0x3632dc\n0x363337"]
    BB9["Block 9\n0x363338\n0x36333b"]
    BB10["Block 10\n0x36333c\n0x363347"]
    BB11["Block 11\n0x363348\n0x36334b"]
    BB12["Block 12\n0x36334c\n0x36334f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x363178 | 0x36317f | 2 |
| 1 | 0x363180 | 0x36318b | 3 |
| 2 | 0x36318c | 0x36319b | 4 |
| 3 | 0x36319c | 0x3631ab | 4 |
| 4 | 0x3631ac | 0x3631af | 1 |
| 5 | 0x3631b0 | 0x36320f | 24 |
| 6 | 0x363210 | 0x363273 | 25 |
| 7 | 0x363274 | 0x3632db | 26 |
| 8 | 0x3632dc | 0x363337 | 23 |
| 9 | 0x363338 | 0x36333b | 1 |
| 10 | 0x36333c | 0x363347 | 3 |
| 11 | 0x363348 | 0x36334b | 1 |
| 12 | 0x36334c | 0x36334f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 5 | 0..4 | 9, 8, 6, 5, 11 | out_edges=5 |
| jump_table_candidate | 4 | 0x3631ac | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2VectorBinding * |
| parameter | id | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000340, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000268, 8) |

## Call Graph

```mermaid
flowchart LR
    Apply["Apply"]
    Apply_caller["Apply"]
    Apply_caller --> Apply
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Apply` | `ES2VectorBinding` | `0x328870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454e8` | — | — | DATA | No | Yes |
| `0x32887c` | ES2VectorBinding::Apply | ES2VectorBinding | COMPUTED_CALL | Yes | Yes |
| `0x868400` | — | — | INDIRECTION | No | Yes |
| `0x88d9a0` | — | — | DATA | No | Yes |

## Class Context: `ES2VectorBinding`

```mermaid
classDiagram
    class ES2VectorBinding {
        ES2RQShaderBinding super_ES2RQShaderBinding
        RQVector value
        uint numVals
        Apply()
        Apply()
    }
    note "No inheritance relations found"
```

