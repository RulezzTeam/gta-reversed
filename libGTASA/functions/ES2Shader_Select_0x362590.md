# Function: `Select`

> **Qualified Name:** `ES2Shader::Select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362590` |
| **Signature** | `void Select(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 323 |
| **Body Range** | `0x362590` .. `0x362a9b` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:295
DWARF DIE: ac12f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Select(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362590
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void Select(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: Apply @ 0x328870 | ES2VectorBinding
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQES2Shader.cpp:295
   DWARF DIE: ac12f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Select(ES2Shader * this) */

void __thiscall ES2Shader::Select(ES2Shader *this)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  undefined8 uVar6;
  
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + 0x407) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqSelectShader;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint i@[???] */
  pcVar5[0] = '\x11';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: RQShader * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(ES2Shader **)renderQueue->mainWorkPointer = this;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  ES2VectorBinding::Apply(this->vBindings,0);
  ES2VectorBinding::Apply(this->vBindings + 1,1);
  ES2VectorBinding::Apply(this->vBindings + 2,2);
  ES2VectorBinding::Apply(this->vBindings + 3,3);
  ES2VectorBinding::Apply(this->vBindings + 4,4);
  ES2VectorBinding::Apply(this->vBindings + 5,5);
  ES2VectorBinding::Apply(this->vBindings + 6,6);
  ES2VectorBinding::Apply(this->vBindings + 7,7);
  ES2VectorBinding::Apply(this->vBindings + 8,8);
  ES2VectorBinding::Apply(this->vBindings + 9,9);
  ES2VectorBinding::Apply(this->vBindings + 10,10);
  ES2VectorBinding::Apply(this->vBindings + 0xb,0xb);
  ES2VectorBinding::Apply(this->vBindings + 0xc,0xc);
  ES2VectorBinding::Apply(this->vBindings + 0xd,0xd);
  ES2VectorBinding::Apply(this->vBindings + 0xe,0xe);
  ES2VectorBinding::Apply(this->vBindings + 0xf,0xf);
  ES2VectorBinding::Apply(this->vBindings + 0x10,0x10);
  ES2VectorBinding::Apply(this->vBindings + 0x11,0x11);
  ES2VectorBinding::Apply(this->vBindings + 0x12,0x12);
  ES2VectorBinding::Apply(this->vBindings + 0x13,0x13);
  ES2VectorBinding::Apply(this->vBindings + 0x14,0x14);
  ES2VectorBinding::Apply(this->vBindings + 0x15,0x15);
  ES2VectorBinding::Apply(this->vBindings + 0x16,0x16);
  ES2VectorBinding::Apply(this->vBindings + 0x17,0x17);
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint i@[???]
                       Begin: inline void Apply44(ES2MatrixBinding * this, uint id) */
  if ((this->mBindings[0].super_ES2RQShaderBinding.isDirty != false) &&
     (this->mBindings[0].super_ES2RQShaderBinding.uniformID != -1)) {
                    /* Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x05';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x30);
    *(undefined8 *)(pcVar5 + 0x38) = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x38)
    ;
    *(undefined8 *)(pcVar5 + 0x30) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x20);
    *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x28)
    ;
    *(undefined8 *)(pcVar5 + 0x20) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x10);
    *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x18)
    ;
    *(undefined8 *)(pcVar5 + 0x10) = uVar6;
    uVar6 = *(undefined8 *)&this->mBindings[0].value.field_0;
    *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 8);
    *(undefined8 *)pcVar5 = uVar6;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x40;
    this->mBindings[0].super_ES2RQShaderBinding.isDirty = false;
  }
  pRVar4 = renderQueue;
  if ((this->mBindings[1].super_ES2RQShaderBinding.isDirty != false) &&
     (this->mBindings[1].super_ES2RQShaderBinding.uniformID != -1)) {
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x05';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x01';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x30);
    *(undefined8 *)(pcVar5 + 0x38) = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x38)
    ;
    *(undefined8 *)(pcVar5 + 0x30) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x20);
    *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x28)
    ;
    *(undefined8 *)(pcVar5 + 0x20) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x10);
    *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x18)
    ;
    *(undefined8 *)(pcVar5 + 0x10) = uVar6;
    uVar6 = *(undefined8 *)&this->mBindings[1].value.field_0;
    *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 8);
    *(undefined8 *)pcVar5 = uVar6;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x40;
    this->mBindings[1].super_ES2RQShaderBinding.isDirty = false;
  }
  pRVar4 = renderQueue;
  if ((this->mBindings[2].super_ES2RQShaderBinding.isDirty != false) &&
     (this->mBindings[2].super_ES2RQShaderBinding.uniformID != -1)) {
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x05';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x02';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x30);
    *(undefined8 *)(pcVar5 + 0x38) = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x38)
    ;
    *(undefined8 *)(pcVar5 + 0x30) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x20);
    *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x28)
    ;
    *(undefined8 *)(pcVar5 + 0x20) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x10);
    *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x18)
    ;
    *(undefined8 *)(pcVar5 + 0x10) = uVar6;
    uVar6 = *(undefined8 *)&this->mBindings[2].value.field_0;
    *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 8);
    *(undefined8 *)pcVar5 = uVar6;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x40;
    this->mBindings[2].super_ES2RQShaderBinding.isDirty = false;
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void Apply33(ES2MatrixBinding * this, uint id) */
  if ((this->mBindings[3].super_ES2RQShaderBinding.isDirty != false) &&
     (this->mBindings[3].super_ES2RQShaderBinding.uniformID != -1)) {
                    /* Begin: lexical_block_4_1_0 - Disjoint
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x04';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x03';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x30);
    *(undefined8 *)(pcVar5 + 0x38) = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x38)
    ;
    *(undefined8 *)(pcVar5 + 0x30) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x20);
    *(undefined8 *)(pcVar5 + 0x28) = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x28)
    ;
    *(undefined8 *)(pcVar5 + 0x20) = uVar6;
    uVar6 = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x10);
    *(undefined8 *)(pcVar5 + 0x18) = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x18)
    ;
    *(undefined8 *)(pcVar5 + 0x10) = uVar6;
    uVar6 = *(undefined8 *)&this->mBindings[3].value.field_0;
    *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 8);
    *(undefined8 *)pcVar5 = uVar6;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x40;
    this->mBindings[3].super_ES2RQShaderBinding.isDirty = false;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: uint i@[???]
                       Begin: inline void Apply(ES2AttributeVectorBinding * this, uint id) */
  pRVar4 = renderQueue;
  if (aBindings[0].isDirty != false) {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\a';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    uVar6 = aBindings[0].value.field_0._0_8_;
    *(undefined8 *)(pcVar5 + 8) = aBindings[0].value.field_0._8_8_;
    *(undefined8 *)pcVar5 = uVar6;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x10;
    aBindings[0].isDirty = false;
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: uint send@[???] */
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar5 = renderQueue->mainWorkPointer;
  pcVar5[0] = '\b';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar5 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar5);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (pRVar4->useMutex != false) {
    OS_MutexRelease(pRVar4->commandMutex);
  }
  if (pRVar4->multiThread == false) {
    RenderQueue::Process(pRVar4);
  }
  if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar4);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3625ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3625ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3625b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3625b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3625b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x407, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3625bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 6 | `0x3625bc` | **CBRANCH** | `` | `(ram, 0x3625cc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3625c4` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 8 | `0x3625c4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3625c4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3625c4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3625c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3625cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3625cc` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3625cc` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3625cc` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3625cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3625cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3625cc` | **COPY** | `(unique, 0x100010b4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 19 | `0x3625d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4)` | Store value to memory address |
| 20 | `0x3625d4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3625d4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3625d4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3625d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3625d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3625d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3625dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2c, 8), (const, 0x11, 1)` | Store value to memory address |
| 27 | `0x3625dc` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3625dc` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3625dc` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3625dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3625dc` | **PTRADD** | `(unique, 0x10000f2c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3625dc` | **PTRADD** | `(unique, 0x10000f34, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3625dc` | **PTRADD** | `(unique, 0x10000f3c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3625dc` | **PTRADD** | `(unique, 0x10000f44, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3625dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x3625dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3625dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x3625e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3625e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3625e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3625ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x3625ec` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3625ec` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3625ec` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3625ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3625ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3625ec` | **COPY** | `(unique, 0x100010bc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x3625f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3625f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3625f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000114c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x3625f8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3625f8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3625f8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3625f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3625f8` | **CAST** | `(unique, 0x1000114c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 56 | `0x3625fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3625fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010bc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x362600` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x362604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 60 | `0x362604` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x362604` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x362604` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x362604` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x362604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010bc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x362608` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 66 | `0x362608` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x362608` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x362608` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x362608` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36260c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36260c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x362614` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 73 | `0x362614` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x362614` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x362614` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x362614` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x362618` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x362618` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x362620` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 80 | `0x362620` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x362620` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x362620` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x362620` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x362624` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x362624` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x36262c` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 87 | `0x36262c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36262c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36262c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36262c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x362630` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x362630` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x362638` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 94 | `0x362638` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x362638` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x362638` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x362638` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x36263c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36263c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002cc, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x362644` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 101 | `0x362644` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x362644` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x362644` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x362644` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x362648` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x362648` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002dc, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x362650` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 108 | `0x362650` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x362650` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x362650` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x362650` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x362654` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x362654` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x36265c` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 115 | `0x36265c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36265c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x36265c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x36265c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x362660` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x362660` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x362668` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 122 | `0x362668` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x362668` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x362668` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x362668` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x36266c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x36266c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000030c, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x362674` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x9, 4)` | Direct function call |
| 129 | `0x362674` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x362674` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x362674` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x362674` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x362678` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x362678` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031c, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x362680` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xa, 4)` | Direct function call |
| 136 | `0x362680` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x362680` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x362680` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x362680` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x362684` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x362684` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x36268c` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xb, 4)` | Direct function call |
| 143 | `0x36268c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36268c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36268c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36268c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x362690` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x362690` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033c, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x362698` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 150 | `0x362698` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x362698` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x362698` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x362698` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36269c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x36269c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000034c, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3626a4` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xd, 4)` | Direct function call |
| 157 | `0x3626a4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3626a4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3626a4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3626a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3626a8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3626a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000035c, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3626b0` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xe, 4)` | Direct function call |
| 164 | `0x3626b0` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3626b0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3626b0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3626b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3626b4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3626b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000036c, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3626bc` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xf, 4)` | Direct function call |
| 171 | `0x3626bc` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3626bc` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3626bc` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3626bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3626c0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3626c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000037c, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3626c8` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 178 | `0x3626c8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3626c8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3626c8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3626c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3626cc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3626cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3626d4` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x11, 4)` | Direct function call |
| 185 | `0x3626d4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3626d4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3626d4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3626d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3626d8` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3626d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000039c, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3626e0` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x12, 4)` | Direct function call |
| 192 | `0x3626e0` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3626e0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3626e0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3626e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3626e4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3626e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3626ec` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x13, 4)` | Direct function call |
| 199 | `0x3626ec` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3626ec` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3626ec` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3626ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3626f0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3626f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003bc, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3626f8` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x14, 4)` | Direct function call |
| 206 | `0x3626f8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3626f8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3626f8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3626f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3626fc` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3626fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003cc, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x362704` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x15, 4)` | Direct function call |
| 213 | `0x362704` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x362704` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x362704` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x362704` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x362708` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x362708` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003dc, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x362710` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x16, 4)` | Direct function call |
| 220 | `0x362710` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x362710` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x362710` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x362710` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x362714` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x362714` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ec, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x36271c` | **CALL** | `` | `(ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x17, 4)` | Direct function call |
| 227 | `0x36271c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x36271c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x36271c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x36271c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x36271c` | **COPY** | `(unique, 0x100010c4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 232 | `0x362720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x362720` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x362720` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x362720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x362724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x362724` | **CBRANCH** | `` | `(ram, 0x3627ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x362728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8)` | Load value from memory address |
| 239 | `0x362728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x362728` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x362728` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x36272c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 243 | `0x362730` | **CBRANCH** | `` | `(ram, 0x3627ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x36273c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x36273c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x362740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8), (const, 0x5, 1)` | Store value to memory address |
| 247 | `0x362740` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x362740` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x362740` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x362740` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x362740` | **PTRADD** | `(unique, 0x10000f4c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x362740` | **PTRADD** | `(unique, 0x10000f54, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x362740` | **PTRADD** | `(unique, 0x10000f5c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x362740` | **PTRADD** | `(unique, 0x10000f64, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x362740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x362740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8), (const, 0x0, 1)` | Store value to memory address |
| 257 | `0x362740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x362744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x362744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010c4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x362748` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x36274c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 262 | `0x36274c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x36274c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x36274c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x36274c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x36274c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010c4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x36274c` | **COPY** | `(unique, 0x100010cc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 268 | `0x362754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x362754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x362758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x362758` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x362758` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x362758` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x362758` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x362758` | **PTRADD** | `(unique, 0x10000f6c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x362758` | **PTRADD** | `(unique, 0x10000f74, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x362758` | **PTRADD** | `(unique, 0x10000f7c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x362758` | **PTRADD** | `(unique, 0x10000f84, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x362758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x362758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7c, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x362758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f84, 8), (const, 0x0, 1)` | Store value to memory address |
| 282 | `0x36275c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x36275c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x362760` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x362764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 286 | `0x362764` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x362764` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x362764` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x362764` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x362764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x362764` | **COPY** | `(unique, 0x100010d4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 292 | `0x36276c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x36276c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x362770` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x362774` | **INT_AND** | `(unique, 0x1000115c, 8)` | `(unique, 0x10001154, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 296 | `0x362774` | **CAST** | `(unique, 0x10001154, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 297 | `0x362774` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000115c, 8)` | Type cast without changing bit representation |
| 298 | `0x362778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 299 | `0x362778` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x362778` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x362778` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x362778` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x362778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x36277c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 305 | `0x36277c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 306 | `0x36277c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x36277c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x36277c` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x36277c` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x1000046c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x36277c` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x36277c` | **INT_ADD** | `(unique, 0x1000116c, 8)` | `(unique, 0x10001164, 8), (const, 0x30, 8)` | Integer addition |
| 312 | `0x36277c` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x36277c` | **INT_ADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10001174, 8), (const, 0x38, 8)` | Integer addition |
| 314 | `0x36277c` | **CAST** | `(unique, 0x10001164, 8)` | `(unique, 0x10000d34, 8)` | Type cast without changing bit representation |
| 315 | `0x36277c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000116c, 8)` | Type cast without changing bit representation |
| 316 | `0x36277c` | **CAST** | `(unique, 0x10001174, 8)` | `(unique, 0x10000d44, 8)` | Type cast without changing bit representation |
| 317 | `0x36277c` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x1000117c, 8)` | Type cast without changing bit representation |
| 318 | `0x362780` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x362780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001184, 8), (register, 0x5008, 8)` | Store value to memory address |
| 320 | `0x362780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 321 | `0x362780` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x362780` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x362780` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x362780` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x362780` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x362780` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x362780` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x362780` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x362780` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x362780` | **CAST** | `(unique, 0x10001184, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 331 | `0x362780` | **CAST** | `(unique, 0x1000118c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 332 | `0x362784` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 333 | `0x362784` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 334 | `0x362784` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x362784` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x362784` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x1000047c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x362784` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x362784` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x362784` | **INT_ADD** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001194, 8), (const, 0x20, 8)` | Integer addition |
| 340 | `0x362784` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x362784` | **INT_ADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x100011a4, 8), (const, 0x28, 8)` | Integer addition |
| 342 | `0x362784` | **CAST** | `(unique, 0x10001194, 8)` | `(unique, 0x10000d54, 8)` | Type cast without changing bit representation |
| 343 | `0x362784` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000119c, 8)` | Type cast without changing bit representation |
| 344 | `0x362784` | **CAST** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000d64, 8)` | Type cast without changing bit representation |
| 345 | `0x362784` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0x100011ac, 8)` | Type cast without changing bit representation |
| 346 | `0x362788` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x362788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 348 | `0x362788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bc, 8), (register, 0x5000, 8)` | Store value to memory address |
| 349 | `0x362788` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x362788` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x362788` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x362788` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x362788` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x362788` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x362788` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x362788` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x362788` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x362788` | **CAST** | `(unique, 0x100011b4, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 359 | `0x362788` | **CAST** | `(unique, 0x100011bc, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 360 | `0x36278c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 361 | `0x36278c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 362 | `0x36278c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x36278c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x36278c` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000049c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x36278c` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x36278c` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x36278c` | **INT_ADD** | `(unique, 0x100011cc, 8)` | `(unique, 0x100011c4, 8), (const, 0x10, 8)` | Integer addition |
| 368 | `0x36278c` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x36278c` | **INT_ADD** | `(unique, 0x100011dc, 8)` | `(unique, 0x100011d4, 8), (const, 0x18, 8)` | Integer addition |
| 370 | `0x36278c` | **CAST** | `(unique, 0x100011c4, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 371 | `0x36278c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100011cc, 8)` | Type cast without changing bit representation |
| 372 | `0x36278c` | **CAST** | `(unique, 0x100011d4, 8)` | `(unique, 0x10000d84, 8)` | Type cast without changing bit representation |
| 373 | `0x36278c` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x100011dc, 8)` | Type cast without changing bit representation |
| 374 | `0x362790` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x362790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 376 | `0x362790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ec, 8), (register, 0x5000, 8)` | Store value to memory address |
| 377 | `0x362790` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x362790` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x362790` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x362790` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x362790` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x362790` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x362790` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x362790` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x362790` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x362790` | **CAST** | `(unique, 0x100011e4, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 387 | `0x362790` | **CAST** | `(unique, 0x100011ec, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 388 | `0x362794` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 389 | `0x362794` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001204, 8)` | Load value from memory address |
| 390 | `0x362794` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x362794` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x362794` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x362794` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100004bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x362794` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x100004d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x362794` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x362794` | **INT_ADD** | `(unique, 0x100011fc, 8)` | `(unique, 0x100011f4, 8), (const, 0x8, 8)` | Integer addition |
| 397 | `0x362794` | **CAST** | `(unique, 0x100011f4, 8)` | `(unique, 0x10000d94, 8)` | Type cast without changing bit representation |
| 398 | `0x362794` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0x100011fc, 8)` | Type cast without changing bit representation |
| 399 | `0x362794` | **CAST** | `(unique, 0x10001204, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 400 | `0x362798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 401 | `0x362798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001214, 8), (register, 0x5000, 8)` | Store value to memory address |
| 402 | `0x362798` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x362798` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x362798` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x362798` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x362798` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x362798` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x362798` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x362798` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x362798` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x362798` | **CAST** | `(unique, 0x1000120c, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 412 | `0x362798` | **CAST** | `(unique, 0x10001214, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 413 | `0x36279c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x36279c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3627a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3627a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 417 | `0x3627a4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3627a4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3627a4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3627a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3627a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3627a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 423 | `0x3627a8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3627a8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3627a8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3627a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3627a8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3627a8` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3627a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3627ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x3627ac` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3627ac` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3627ac` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3627ac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3627ac` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3627ac` | **PTRADD** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x3627ac` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3627ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3627ac` | **COPY** | `(unique, 0x100010dc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 440 | `0x3627b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 441 | `0x3627b0` | **CBRANCH** | `` | `(ram, 0x36284c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3627b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 443 | `0x3627b4` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3627b4` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3627b4` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3627b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x3627b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 448 | `0x3627bc` | **CBRANCH** | `` | `(ram, 0x36284c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x3627c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x3627c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3627cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8), (const, 0x5, 1)` | Store value to memory address |
| 452 | `0x3627cc` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3627cc` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3627cc` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3627cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3627cc` | **PTRADD** | `(unique, 0x10000f8c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3627cc` | **PTRADD** | `(unique, 0x10000f94, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x3627cc` | **PTRADD** | `(unique, 0x10000f9c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x3627cc` | **PTRADD** | `(unique, 0x10000fa4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x3627cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8), (const, 0x0, 1)` | Store value to memory address |
| 461 | `0x3627cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8), (const, 0x0, 1)` | Store value to memory address |
| 462 | `0x3627cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8), (const, 0x0, 1)` | Store value to memory address |
| 463 | `0x3627d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x3627d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010dc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3627d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x3627dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 467 | `0x3627dc` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3627dc` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3627dc` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3627dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3627dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010dc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3627dc` | **COPY** | `(unique, 0x100010e4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 473 | `0x3627e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x3627e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3627e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fac, 8), (const, 0x1, 1)` | Store value to memory address |
| 476 | `0x3627e8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3627e8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3627e8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3627e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3627e8` | **PTRADD** | `(unique, 0x10000fac, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3627e8` | **PTRADD** | `(unique, 0x10000fb4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3627e8` | **PTRADD** | `(unique, 0x10000fbc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x3627e8` | **PTRADD** | `(unique, 0x10000fc4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3627e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb4, 8), (const, 0x0, 1)` | Store value to memory address |
| 485 | `0x3627e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbc, 8), (const, 0x0, 1)` | Store value to memory address |
| 486 | `0x3627e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc4, 8), (const, 0x0, 1)` | Store value to memory address |
| 487 | `0x3627ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x3627ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3627f0` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3627f0` | **PTRADD** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000554, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x3627f0` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3627f0` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3627f0` | **INT_ADD** | `(unique, 0x10001224, 8)` | `(unique, 0x1000121c, 8), (const, 0x30, 8)` | Integer addition |
| 494 | `0x3627f0` | **CAST** | `(unique, 0x1000121c, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 495 | `0x3627f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001224, 8)` | Type cast without changing bit representation |
| 496 | `0x3627f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3627f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 498 | `0x3627f8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3627f8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3627f8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3627f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3627f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3627f8` | **COPY** | `(unique, 0x100010ec, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 504 | `0x362800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x362800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x362804` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x362808` | **INT_AND** | `(unique, 0x10001234, 8)` | `(unique, 0x1000122c, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 508 | `0x362808` | **CAST** | `(unique, 0x1000122c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x362808` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001234, 8)` | Type cast without changing bit representation |
| 510 | `0x36280c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 511 | `0x36280c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x36280c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x36280c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x36280c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x36280c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x362810` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 517 | `0x362810` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 518 | `0x362810` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x362810` | **PTRADD** | `(unique, 0x10000a84, 8)` | `(unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x362810` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x362810` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x362810` | **INT_ADD** | `(unique, 0x10001244, 8)` | `(unique, 0x1000123c, 8), (const, 0x38, 8)` | Integer addition |
| 523 | `0x362810` | **CAST** | `(unique, 0x1000123c, 8)` | `(unique, 0x10000dc4, 8)` | Type cast without changing bit representation |
| 524 | `0x362810` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x10001244, 8)` | Type cast without changing bit representation |
| 525 | `0x362814` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x362814` | **PTRADD** | `(unique, 0x10000a9c, 8)` | `(unique, 0x1000058c, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x362814` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x362814` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x362814` | **INT_ADD** | `(unique, 0x10001254, 8)` | `(unique, 0x1000124c, 8), (const, 0x20, 8)` | Integer addition |
| 530 | `0x362814` | **CAST** | `(unique, 0x1000124c, 8)` | `(unique, 0x10000dd4, 8)` | Type cast without changing bit representation |
| 531 | `0x362814` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001254, 8)` | Type cast without changing bit representation |
| 532 | `0x362818` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x362818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000125c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 534 | `0x362818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001264, 8), (register, 0x5000, 8)` | Store value to memory address |
| 535 | `0x362818` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x362818` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x362818` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x362818` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x362818` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x362818` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x362818` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x362818` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x362818` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x362818` | **CAST** | `(unique, 0x1000125c, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 545 | `0x362818` | **CAST** | `(unique, 0x10001264, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 546 | `0x36281c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 547 | `0x36281c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 548 | `0x36281c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x36281c` | **PTRADD** | `(unique, 0x10000ab4, 8)` | `(unique, 0x1000059c, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x36281c` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x36281c` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x36281c` | **INT_ADD** | `(unique, 0x10001274, 8)` | `(unique, 0x1000126c, 8), (const, 0x28, 8)` | Integer addition |
| 553 | `0x36281c` | **CAST** | `(unique, 0x1000126c, 8)` | `(unique, 0x10000de4, 8)` | Type cast without changing bit representation |
| 554 | `0x36281c` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x10001274, 8)` | Type cast without changing bit representation |
| 555 | `0x362820` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x362820` | **PTRADD** | `(unique, 0x10000acc, 8)` | `(unique, 0x100005ac, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x362820` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000acc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x362820` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x362820` | **INT_ADD** | `(unique, 0x10001284, 8)` | `(unique, 0x1000127c, 8), (const, 0x10, 8)` | Integer addition |
| 560 | `0x362820` | **CAST** | `(unique, 0x1000127c, 8)` | `(unique, 0x10000df4, 8)` | Type cast without changing bit representation |
| 561 | `0x362820` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001284, 8)` | Type cast without changing bit representation |
| 562 | `0x362824` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x362824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 564 | `0x362824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001294, 8), (register, 0x5000, 8)` | Store value to memory address |
| 565 | `0x362824` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x362824` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x362824` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x362824` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x362824` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x362824` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x362824` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x362824` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x362824` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x362824` | **CAST** | `(unique, 0x1000128c, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 575 | `0x362824` | **CAST** | `(unique, 0x10001294, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 576 | `0x362828` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 577 | `0x362828` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 578 | `0x362828` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x362828` | **PTRADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100005bc, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x362828` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x362828` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x362828` | **INT_ADD** | `(unique, 0x100012a4, 8)` | `(unique, 0x1000129c, 8), (const, 0x18, 8)` | Integer addition |
| 583 | `0x362828` | **CAST** | `(unique, 0x1000129c, 8)` | `(unique, 0x10000e04, 8)` | Type cast without changing bit representation |
| 584 | `0x362828` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x100012a4, 8)` | Type cast without changing bit representation |
| 585 | `0x36282c` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x36282c` | **PTRADD** | `(unique, 0x10000afc, 8)` | `(unique, 0x100005cc, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x36282c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000afc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x362830` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x362830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ac, 8), (register, 0x5008, 8)` | Store value to memory address |
| 590 | `0x362830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 591 | `0x362830` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x362830` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x362830` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x362830` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x362830` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x362830` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x362830` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x362830` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x362830` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x362830` | **CAST** | `(unique, 0x100012ac, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 601 | `0x362830` | **CAST** | `(unique, 0x100012b4, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 602 | `0x362834` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 603 | `0x362834` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012cc, 8)` | Load value from memory address |
| 604 | `0x362834` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x362834` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x362834` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100005e4, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x362834` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x362834` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x362834` | **INT_ADD** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012bc, 8), (const, 0x8, 8)` | Integer addition |
| 610 | `0x362834` | **CAST** | `(unique, 0x100012bc, 8)` | `(unique, 0x10000e14, 8)` | Type cast without changing bit representation |
| 611 | `0x362834` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x100012c4, 8)` | Type cast without changing bit representation |
| 612 | `0x362834` | **CAST** | `(unique, 0x100012cc, 8)` | `(unique, 0x100005dc, 8)` | Type cast without changing bit representation |
| 613 | `0x362838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 614 | `0x362838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012dc, 8), (register, 0x5000, 8)` | Store value to memory address |
| 615 | `0x362838` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x362838` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x362838` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x362838` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x362838` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x362838` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x362838` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x362838` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x362838` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x362838` | **CAST** | `(unique, 0x100012d4, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 625 | `0x362838` | **CAST** | `(unique, 0x100012dc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 626 | `0x36283c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x36283c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x362840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x362844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 630 | `0x362844` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x362844` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x362844` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x362844` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x362844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x362848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 636 | `0x362848` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x362848` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x362848` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x362848` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x362848` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x362848` | **PTRADD** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000604, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x362848` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x362848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x36284c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 645 | `0x36284c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x36284c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x36284c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x36284c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x36284c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x36284c` | **PTRADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000614, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x36284c` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x36284c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x36284c` | **COPY** | `(unique, 0x100010f4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 654 | `0x362850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 655 | `0x362850` | **CBRANCH** | `` | `(ram, 0x3628ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 656 | `0x362854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b54, 8)` | Load value from memory address |
| 657 | `0x362854` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x362854` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x362854` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x362854` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000624, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x362858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 662 | `0x36285c` | **CBRANCH** | `` | `(ram, 0x3628ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x362868` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x362868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x36286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8), (const, 0x5, 1)` | Store value to memory address |
| 666 | `0x36286c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x36286c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x36286c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x36286c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x36286c` | **PTRADD** | `(unique, 0x10000fcc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x36286c` | **PTRADD** | `(unique, 0x10000fd4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x36286c` | **PTRADD** | `(unique, 0x10000fdc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x36286c` | **PTRADD** | `(unique, 0x10000fe4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x36286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd4, 8), (const, 0x0, 1)` | Store value to memory address |
| 675 | `0x36286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8), (const, 0x0, 1)` | Store value to memory address |
| 676 | `0x36286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe4, 8), (const, 0x0, 1)` | Store value to memory address |
| 677 | `0x362870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x362870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x362878` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x36287c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 681 | `0x36287c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x36287c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x36287c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x36287c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x36287c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x36287c` | **COPY** | `(unique, 0x100010fc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 687 | `0x362884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 688 | `0x362884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x362888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fec, 8), (const, 0x2, 1)` | Store value to memory address |
| 690 | `0x362888` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x362888` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x362888` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x362888` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x362888` | **PTRADD** | `(unique, 0x10000fec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x362888` | **PTRADD** | `(unique, 0x10000ff4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x362888` | **PTRADD** | `(unique, 0x10000ffc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x362888` | **PTRADD** | `(unique, 0x10001004, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x362888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff4, 8), (const, 0x0, 1)` | Store value to memory address |
| 699 | `0x362888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ffc, 8), (const, 0x0, 1)` | Store value to memory address |
| 700 | `0x362888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001004, 8), (const, 0x0, 1)` | Store value to memory address |
| 701 | `0x36288c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x36288c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x362890` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x362890` | **PTRADD** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000664, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x362890` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x362890` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x362890` | **INT_ADD** | `(unique, 0x100012ec, 8)` | `(unique, 0x100012e4, 8), (const, 0x30, 8)` | Integer addition |
| 708 | `0x362890` | **CAST** | `(unique, 0x100012e4, 8)` | `(unique, 0x10000e34, 8)` | Type cast without changing bit representation |
| 709 | `0x362890` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012ec, 8)` | Type cast without changing bit representation |
| 710 | `0x362894` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x362898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 712 | `0x362898` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x362898` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x362898` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x362898` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x362898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x362898` | **COPY** | `(unique, 0x10001104, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 718 | `0x3628a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x3628a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x3628a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x3628a8` | **INT_AND** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012f4, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 722 | `0x3628a8` | **CAST** | `(unique, 0x100012f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 723 | `0x3628a8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 724 | `0x3628ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 725 | `0x3628ac` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x3628ac` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3628ac` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3628ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x3628ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x3628b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 731 | `0x3628b0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 732 | `0x3628b0` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x3628b0` | **PTRADD** | `(unique, 0x10000b7c, 8)` | `(unique, 0x1000068c, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3628b0` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x10000b7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x3628b0` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x3628b0` | **INT_ADD** | `(unique, 0x1000130c, 8)` | `(unique, 0x10001304, 8), (const, 0x38, 8)` | Integer addition |
| 737 | `0x3628b0` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 738 | `0x3628b0` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x1000130c, 8)` | Type cast without changing bit representation |
| 739 | `0x3628b4` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3628b4` | **PTRADD** | `(unique, 0x10000b94, 8)` | `(unique, 0x1000069c, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x3628b4` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3628b4` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x3628b4` | **INT_ADD** | `(unique, 0x1000131c, 8)` | `(unique, 0x10001314, 8), (const, 0x20, 8)` | Integer addition |
| 744 | `0x3628b4` | **CAST** | `(unique, 0x10001314, 8)` | `(unique, 0x10000e54, 8)` | Type cast without changing bit representation |
| 745 | `0x3628b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000131c, 8)` | Type cast without changing bit representation |
| 746 | `0x3628b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x3628b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001324, 8), (register, 0x5008, 8)` | Store value to memory address |
| 748 | `0x3628b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000132c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 749 | `0x3628b8` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x3628b8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3628b8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3628b8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3628b8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3628b8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x3628b8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x3628b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3628b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3628b8` | **CAST** | `(unique, 0x10001324, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 759 | `0x3628b8` | **CAST** | `(unique, 0x1000132c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 760 | `0x3628bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 761 | `0x3628bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 762 | `0x3628bc` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x3628bc` | **PTRADD** | `(unique, 0x10000bac, 8)` | `(unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x3628bc` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000bac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x3628bc` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x3628bc` | **INT_ADD** | `(unique, 0x1000133c, 8)` | `(unique, 0x10001334, 8), (const, 0x28, 8)` | Integer addition |
| 767 | `0x3628bc` | **CAST** | `(unique, 0x10001334, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 768 | `0x3628bc` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000133c, 8)` | Type cast without changing bit representation |
| 769 | `0x3628c0` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x3628c0` | **PTRADD** | `(unique, 0x10000bc4, 8)` | `(unique, 0x100006bc, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x3628c0` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000bc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x3628c0` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x3628c0` | **INT_ADD** | `(unique, 0x1000134c, 8)` | `(unique, 0x10001344, 8), (const, 0x10, 8)` | Integer addition |
| 774 | `0x3628c0` | **CAST** | `(unique, 0x10001344, 8)` | `(unique, 0x10000e74, 8)` | Type cast without changing bit representation |
| 775 | `0x3628c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000134c, 8)` | Type cast without changing bit representation |
| 776 | `0x3628c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x3628c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001354, 8), (register, 0x5008, 8)` | Store value to memory address |
| 778 | `0x3628c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 779 | `0x3628c4` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x3628c4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3628c4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x3628c4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x3628c4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x3628c4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3628c4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3628c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3628c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3628c4` | **CAST** | `(unique, 0x10001354, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 789 | `0x3628c4` | **CAST** | `(unique, 0x1000135c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 790 | `0x3628c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 791 | `0x3628c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 792 | `0x3628c8` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3628c8` | **PTRADD** | `(unique, 0x10000bdc, 8)` | `(unique, 0x100006cc, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3628c8` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x3628c8` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000be4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x3628c8` | **INT_ADD** | `(unique, 0x1000136c, 8)` | `(unique, 0x10001364, 8), (const, 0x18, 8)` | Integer addition |
| 797 | `0x3628c8` | **CAST** | `(unique, 0x10001364, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 798 | `0x3628c8` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x1000136c, 8)` | Type cast without changing bit representation |
| 799 | `0x3628cc` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x3628cc` | **PTRADD** | `(unique, 0x10000bf4, 8)` | `(unique, 0x100006dc, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3628cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bf4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x3628d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x3628d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001374, 8), (register, 0x5008, 8)` | Store value to memory address |
| 804 | `0x3628d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 805 | `0x3628d0` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3628d0` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3628d0` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3628d0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3628d0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3628d0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3628d0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3628d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3628d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3628d0` | **CAST** | `(unique, 0x10001374, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 815 | `0x3628d0` | **CAST** | `(unique, 0x1000137c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 816 | `0x3628d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 817 | `0x3628d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001394, 8)` | Load value from memory address |
| 818 | `0x3628d4` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x3628d4` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x3628d4` | **PTRADD** | `(unique, 0x10000c04, 8)` | `(unique, 0x100006f4, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x3628d4` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x3628d4` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000c0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x3628d4` | **INT_ADD** | `(unique, 0x1000138c, 8)` | `(unique, 0x10001384, 8), (const, 0x8, 8)` | Integer addition |
| 824 | `0x3628d4` | **CAST** | `(unique, 0x10001384, 8)` | `(unique, 0x10000e94, 8)` | Type cast without changing bit representation |
| 825 | `0x3628d4` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000138c, 8)` | Type cast without changing bit representation |
| 826 | `0x3628d4` | **CAST** | `(unique, 0x10001394, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 827 | `0x3628d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 828 | `0x3628d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 829 | `0x3628d8` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3628d8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3628d8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3628d8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3628d8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3628d8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3628d8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3628d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3628d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3628d8` | **CAST** | `(unique, 0x1000139c, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 839 | `0x3628d8` | **CAST** | `(unique, 0x100013a4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 840 | `0x3628dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 841 | `0x3628dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001104, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x3628e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x3628e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 844 | `0x3628e4` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3628e4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3628e4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3628e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3628e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001104, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x3628e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 850 | `0x3628e8` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3628e8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3628e8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3628e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3628e8` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x3628e8` | **PTRADD** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000714, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x3628e8` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x3628e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x3628ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 859 | `0x3628ec` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3628ec` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x3628ec` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3628ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x3628ec` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x3628ec` | **PTRADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000724, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x3628ec` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x3628ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x3628ec` | **COPY** | `(unique, 0x1000110c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 868 | `0x3628f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 869 | `0x3628f0` | **CBRANCH** | `` | `(ram, 0x36298c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 870 | `0x3628f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8)` | Load value from memory address |
| 871 | `0x3628f4` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x3628f4` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x3628f4` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x3628f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000734, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3628f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 876 | `0x3628fc` | **CBRANCH** | `` | `(ram, 0x36298c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 877 | `0x362908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x362908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x36290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100c, 8), (const, 0x4, 1)` | Store value to memory address |
| 880 | `0x36290c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x36290c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x36290c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x36290c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x36290c` | **PTRADD** | `(unique, 0x1000100c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x36290c` | **PTRADD** | `(unique, 0x10001014, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x36290c` | **PTRADD** | `(unique, 0x1000101c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x36290c` | **PTRADD** | `(unique, 0x10001024, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x36290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001014, 8), (const, 0x0, 1)` | Store value to memory address |
| 889 | `0x36290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000101c, 8), (const, 0x0, 1)` | Store value to memory address |
| 890 | `0x36290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001024, 8), (const, 0x0, 1)` | Store value to memory address |
| 891 | `0x362910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 892 | `0x362910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000110c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x362918` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x36291c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 895 | `0x36291c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x36291c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x36291c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x36291c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x36291c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000110c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x36291c` | **COPY** | `(unique, 0x10001114, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 901 | `0x362924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 902 | `0x362924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x362928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000102c, 8), (const, 0x3, 1)` | Store value to memory address |
| 904 | `0x362928` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x362928` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x362928` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x362928` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x362928` | **PTRADD** | `(unique, 0x1000102c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x362928` | **PTRADD** | `(unique, 0x10001034, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x362928` | **PTRADD** | `(unique, 0x1000103c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x362928` | **PTRADD** | `(unique, 0x10001044, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x362928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001034, 8), (const, 0x0, 1)` | Store value to memory address |
| 913 | `0x362928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103c, 8), (const, 0x0, 1)` | Store value to memory address |
| 914 | `0x362928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001044, 8), (const, 0x0, 1)` | Store value to memory address |
| 915 | `0x36292c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 916 | `0x36292c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001114, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x362930` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x362930` | **PTRADD** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000774, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x362930` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x362930` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000c64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x362930` | **INT_ADD** | `(unique, 0x100013b4, 8)` | `(unique, 0x100013ac, 8), (const, 0x30, 8)` | Integer addition |
| 922 | `0x362930` | **CAST** | `(unique, 0x100013ac, 8)` | `(unique, 0x10000eb4, 8)` | Type cast without changing bit representation |
| 923 | `0x362930` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013b4, 8)` | Type cast without changing bit representation |
| 924 | `0x362934` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x362938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 926 | `0x362938` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x362938` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x362938` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x362938` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x362938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001114, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x362938` | **COPY** | `(unique, 0x1000111c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 932 | `0x362940` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 933 | `0x362940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x362944` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x362948` | **INT_AND** | `(unique, 0x100013c4, 8)` | `(unique, 0x100013bc, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 936 | `0x362948` | **CAST** | `(unique, 0x100013bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 937 | `0x362948` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100013c4, 8)` | Type cast without changing bit representation |
| 938 | `0x36294c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 939 | `0x36294c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x36294c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x36294c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x36294c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x36294c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x362950` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 945 | `0x362950` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 946 | `0x362950` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x362950` | **PTRADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x1000079c, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x362950` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x362950` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000c7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x362950` | **INT_ADD** | `(unique, 0x100013d4, 8)` | `(unique, 0x100013cc, 8), (const, 0x38, 8)` | Integer addition |
| 951 | `0x362950` | **CAST** | `(unique, 0x100013cc, 8)` | `(unique, 0x10000ec4, 8)` | Type cast without changing bit representation |
| 952 | `0x362950` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x100013d4, 8)` | Type cast without changing bit representation |
| 953 | `0x362954` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x362954` | **PTRADD** | `(unique, 0x10000c8c, 8)` | `(unique, 0x100007ac, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x362954` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x362954` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x362954` | **INT_ADD** | `(unique, 0x100013e4, 8)` | `(unique, 0x100013dc, 8), (const, 0x20, 8)` | Integer addition |
| 958 | `0x362954` | **CAST** | `(unique, 0x100013dc, 8)` | `(unique, 0x10000ed4, 8)` | Type cast without changing bit representation |
| 959 | `0x362954` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013e4, 8)` | Type cast without changing bit representation |
| 960 | `0x362958` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x362958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ec, 8), (register, 0x5008, 8)` | Store value to memory address |
| 962 | `0x362958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 963 | `0x362958` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x362958` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x362958` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x362958` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x362958` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x362958` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x362958` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x362958` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x362958` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x362958` | **CAST** | `(unique, 0x100013ec, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 973 | `0x362958` | **CAST** | `(unique, 0x100013f4, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 974 | `0x36295c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 975 | `0x36295c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 976 | `0x36295c` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x36295c` | **PTRADD** | `(unique, 0x10000ca4, 8)` | `(unique, 0x100007bc, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x36295c` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000ca4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x36295c` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x36295c` | **INT_ADD** | `(unique, 0x10001404, 8)` | `(unique, 0x100013fc, 8), (const, 0x28, 8)` | Integer addition |
| 981 | `0x36295c` | **CAST** | `(unique, 0x100013fc, 8)` | `(unique, 0x10000ee4, 8)` | Type cast without changing bit representation |
| 982 | `0x36295c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x10001404, 8)` | Type cast without changing bit representation |
| 983 | `0x362960` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x362960` | **PTRADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x100007cc, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x362960` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x362960` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x362960` | **INT_ADD** | `(unique, 0x10001414, 8)` | `(unique, 0x1000140c, 8), (const, 0x10, 8)` | Integer addition |
| 988 | `0x362960` | **CAST** | `(unique, 0x1000140c, 8)` | `(unique, 0x10000ef4, 8)` | Type cast without changing bit representation |
| 989 | `0x362960` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001414, 8)` | Type cast without changing bit representation |
| 990 | `0x362964` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x362964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000141c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 992 | `0x362964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001424, 8), (register, 0x5000, 8)` | Store value to memory address |
| 993 | `0x362964` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x362964` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x362964` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x362964` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x362964` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x362964` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x362964` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x362964` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x362964` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x362964` | **CAST** | `(unique, 0x1000141c, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 1003 | `0x362964` | **CAST** | `(unique, 0x10001424, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1004 | `0x362968` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 1005 | `0x362968` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1006 | `0x362968` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x362968` | **PTRADD** | `(unique, 0x10000cd4, 8)` | `(unique, 0x100007dc, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x362968` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000cd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x362968` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000cdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x362968` | **INT_ADD** | `(unique, 0x10001434, 8)` | `(unique, 0x1000142c, 8), (const, 0x18, 8)` | Integer addition |
| 1011 | `0x362968` | **CAST** | `(unique, 0x1000142c, 8)` | `(unique, 0x10000f04, 8)` | Type cast without changing bit representation |
| 1012 | `0x362968` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x10001434, 8)` | Type cast without changing bit representation |
| 1013 | `0x36296c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x36296c` | **PTRADD** | `(unique, 0x10000cec, 8)` | `(unique, 0x100007ec, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x36296c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x362970` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x362970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000143c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1018 | `0x362970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001444, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1019 | `0x362970` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x362970` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x362970` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x362970` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x362970` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x362970` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x362970` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x362970` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x362970` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x362970` | **CAST** | `(unique, 0x1000143c, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 1029 | `0x362970` | **CAST** | `(unique, 0x10001444, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1030 | `0x362974` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 1031 | `0x362974` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000145c, 8)` | Load value from memory address |
| 1032 | `0x362974` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x362974` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x362974` | **PTRADD** | `(unique, 0x10000cfc, 8)` | `(unique, 0x10000804, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x362974` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cfc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x362974` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x362974` | **INT_ADD** | `(unique, 0x10001454, 8)` | `(unique, 0x1000144c, 8), (const, 0x8, 8)` | Integer addition |
| 1038 | `0x362974` | **CAST** | `(unique, 0x1000144c, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 1039 | `0x362974` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x10001454, 8)` | Type cast without changing bit representation |
| 1040 | `0x362974` | **CAST** | `(unique, 0x1000145c, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 1041 | `0x362978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001464, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1042 | `0x362978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000146c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1043 | `0x362978` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x362978` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x362978` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x362978` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x362978` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x362978` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x362978` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x362978` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x362978` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x362978` | **CAST** | `(unique, 0x10001464, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 1053 | `0x362978` | **CAST** | `(unique, 0x1000146c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1054 | `0x36297c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1055 | `0x36297c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x362980` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x362984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1058 | `0x362984` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x362984` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x362984` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x362984` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x362984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x362988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1064 | `0x362988` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x362988` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x362988` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x362988` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x362988` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x362988` | **PTRADD** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000824, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x362988` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000d14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x362988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d1c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x36298c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x36298c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x36298c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x36298c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x36298c` | **COPY** | `(unique, 0x10001124, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1077 | `0x362998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996158, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1078 | `0x362998` | **CBRANCH** | `` | `(ram, 0x3629fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x3629a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1080 | `0x3629a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x3629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104c, 8), (const, 0x7, 1)` | Store value to memory address |
| 1082 | `0x3629a8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x3629a8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x3629a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x3629a8` | **PTRADD** | `(unique, 0x1000104c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x3629a8` | **PTRADD** | `(unique, 0x10001054, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x3629a8` | **PTRADD** | `(unique, 0x1000105c, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x3629a8` | **PTRADD** | `(unique, 0x10001064, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x3629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001054, 8), (const, 0x0, 1)` | Store value to memory address |
| 1090 | `0x3629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1091 | `0x3629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001064, 8), (const, 0x0, 1)` | Store value to memory address |
| 1092 | `0x3629ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1093 | `0x3629ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001124, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x3629b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x3629b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1096 | `0x3629b4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3629b4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3629b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3629b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001124, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x3629b4` | **COPY** | `(unique, 0x1000112c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1101 | `0x3629bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1102 | `0x3629bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x3629c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1104 | `0x3629c0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3629c0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3629c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3629c0` | **PTRADD** | `(unique, 0x1000106c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x3629c0` | **PTRADD** | `(unique, 0x10001074, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x3629c0` | **PTRADD** | `(unique, 0x1000107c, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x3629c0` | **PTRADD** | `(unique, 0x10001084, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x3629c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001074, 8), (const, 0x0, 1)` | Store value to memory address |
| 1112 | `0x3629c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1113 | `0x3629c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001084, 8), (const, 0x0, 1)` | Store value to memory address |
| 1114 | `0x3629c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1115 | `0x3629c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000112c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x3629c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x3629cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1118 | `0x3629cc` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3629cc` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3629cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3629cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000112c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x3629cc` | **COPY** | `(unique, 0x10001134, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1123 | `0x3629d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x3629d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x3629d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x3629dc` | **INT_AND** | `(unique, 0x1000147c, 8)` | `(unique, 0x10001474, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 1127 | `0x3629dc` | **CAST** | `(unique, 0x10001474, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1128 | `0x3629dc` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000147c, 8)` | Type cast without changing bit representation |
| 1129 | `0x3629e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1130 | `0x3629e0` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3629e0` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3629e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3629e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x3629e0` | **COPY** | `(unique, 0x100010ac, 8)` | `(ram, 0x99615c, 8)` | Direct copy/assignment of a value |
| 1135 | `0x3629e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001484, 8), (ram, 0x996164, 8)` | Store value to memory address |
| 1136 | `0x3629e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148c, 8), (unique, 0x100010ac, 8)` | Store value to memory address |
| 1137 | `0x3629e8` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x3629e8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3629e8` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3629e8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3629e8` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3629e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3629e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3629e8` | **CAST** | `(unique, 0x10001484, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 1145 | `0x3629e8` | **CAST** | `(unique, 0x1000148c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1146 | `0x3629ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1147 | `0x3629ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001134, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x3629f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x3629f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1150 | `0x3629f4` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3629f4` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3629f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3629f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001134, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x3629f8` | **COPY** | `(ram, 0x996158, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1155 | `0x3629fc` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x3629fc` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x3629fc` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x3629fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x3629fc` | **COPY** | `(unique, 0x1000113c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1160 | `0x362a04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1161 | `0x362a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x362a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108c, 8), (const, 0x8, 1)` | Store value to memory address |
| 1163 | `0x362a08` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x362a08` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x362a08` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x362a08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x362a08` | **PTRADD** | `(unique, 0x1000108c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x362a08` | **PTRADD** | `(unique, 0x10001094, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x362a08` | **PTRADD** | `(unique, 0x1000109c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x362a08` | **PTRADD** | `(unique, 0x100010a4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x362a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001094, 8), (const, 0x0, 1)` | Store value to memory address |
| 1172 | `0x362a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1173 | `0x362a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 1174 | `0x362a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x362a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000113c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x362a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x362a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1178 | `0x362a14` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x362a14` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x362a14` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x362a14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x362a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000113c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x362a14` | **COPY** | `(unique, 0x10001144, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1184 | `0x362a1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1185 | `0x362a1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x362a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1187 | `0x362a20` | **CBRANCH** | `` | `(ram, 0x362a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x362a24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1189 | `0x362a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x362a28` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1191 | `0x362a28` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x362a28` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x362a28` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x362a28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x362a2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1196 | `0x362a2c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x362a2c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x362a2c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x362a2c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x362a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x362a30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1202 | `0x362a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x362a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001144, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x362a38` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001494, 8), (unique, 0x1000149c, 8)` | Integer subtraction |
| 1205 | `0x362a38` | **CAST** | `(unique, 0x10001494, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1206 | `0x362a38` | **CAST** | `(unique, 0x1000149c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1207 | `0x362a3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1208 | `0x362a3c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x362a3c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x362a3c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x362a3c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x362a40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x362a44` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1214 | `0x362a44` | **CALLOTHER** | `(unique, 0x100014a4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1215 | `0x362a44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x362a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1217 | `0x362a44` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1218 | `0x362a44` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x362a44` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x362a44` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x362a44` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x362a44` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x362a44` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x362a44` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x362a44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x362a44` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x362a44` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100014a4, 1)` | Type cast without changing bit representation |
| 1228 | `0x362a48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1229 | `0x362a48` | **CBRANCH** | `` | `(ram, 0x362a3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x362a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1231 | `0x362a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001144, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x362a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1233 | `0x362a50` | **CBRANCH** | `` | `(ram, 0x362a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x362a54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1235 | `0x362a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x362a58` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1237 | `0x362a58` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x362a58` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x362a58` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x362a58` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x362a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1242 | `0x362a5c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x362a5c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x362a5c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x362a5c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x362a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001144, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x362a60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1248 | `0x362a60` | **CBRANCH** | `` | `(ram, 0x362a6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x362a68` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10001144, 8)` | Direct function call |
| 1250 | `0x362a68` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x362a68` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x362a68` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x362a68` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x362a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1255 | `0x362a6c` | **MULTIEQUAL** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (ram, 0x996158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x362a6c` | **MULTIEQUAL** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (ram, 0x99615c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x362a6c` | **MULTIEQUAL** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (ram, 0x996164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x362a6c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x362a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x362a70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1261 | `0x362a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x362a74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x362a7c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1264 | `0x362a7c` | **CBRANCH** | `` | `(ram, 0x362a90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x362a8c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10001144, 8)` | Direct function call |
| 1266 | `0x362a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1267 | `0x362a8c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x362a8c` | **COPY** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1)` | Direct copy/assignment of a value |
| 1269 | `0x362a8c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x362a8c` | **COPY** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8)` | Direct copy/assignment of a value |
| 1271 | `0x362a8c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x362a8c` | **COPY** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8)` | Direct copy/assignment of a value |
| 1273 | `0x362a8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x362a8c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1275 | `0x362a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1276 | `0x362a98` | **COPY** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1)` | Direct copy/assignment of a value |
| 1277 | `0x362a98` | **COPY** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8)` | Direct copy/assignment of a value |
| 1278 | `0x362a98` | **COPY** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8)` | Direct copy/assignment of a value |
| 1279 | `0x362a98` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 2906 | 2821 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 996 | 1301 | 305 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 989 | 1301 | 312 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 994 | 1301 | 307 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 992 | 3342 | 2350 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 981 | 2925 | 1944 |
| uVar6 | (unique, 0x100010ac, 8) | ? | — | 1228 | 3215 | 1987 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1129 | 1180 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1132 | 1183 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1135 | 1186 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1138 | 1189 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1141 | 1192 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1144 | 1195 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1147 | 1198 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1150 | 1201 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1153 | 1204 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1156 | 1207 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1159 | 1210 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1162 | 1213 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1165 | 1216 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1168 | 1219 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1171 | 1222 | 51 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1174 | 1225 | 51 |
| pRVar4 | (unique, 0x100010b4, 8) | ? | — | 2722 | 3216 | 494 |
| pRVar4 | (unique, 0x100010bc, 8) | ? | — | 2725 | 3217 | 492 |
| pRVar4 | (unique, 0x100010c4, 8) | ? | — | 2778 | 3218 | 440 |
| pRVar4 | (unique, 0x100010cc, 8) | ? | — | 2781 | 3219 | 438 |
| pRVar4 | (unique, 0x100010d4, 8) | ? | — | 2802 | 3220 | 418 |
| pRVar4 | (unique, 0x100010dc, 8) | ? | — | 2812 | 3221 | 409 |
| pRVar4 | (unique, 0x100010e4, 8) | ? | — | 2815 | 3222 | 407 |
| pRVar4 | (unique, 0x100010ec, 8) | ? | — | 2836 | 3223 | 387 |
| pRVar4 | (unique, 0x100010f4, 8) | ? | — | 2846 | 3224 | 378 |
| pRVar4 | (unique, 0x100010fc, 8) | ? | — | 2849 | 3225 | 376 |
| pRVar4 | (unique, 0x10001104, 8) | ? | — | 2870 | 3226 | 356 |
| pRVar4 | (unique, 0x1000110c, 8) | ? | — | 2880 | 3227 | 347 |
| pRVar4 | (unique, 0x10001114, 8) | ? | — | 2883 | 3228 | 345 |
| pRVar4 | (unique, 0x1000111c, 8) | ? | — | 2904 | 3229 | 325 |
| pRVar4 | (unique, 0x10001124, 8) | ? | — | 2909 | 3230 | 321 |
| pRVar4 | (unique, 0x1000112c, 8) | ? | — | 2912 | 3231 | 319 |
| pRVar4 | (unique, 0x10001134, 8) | ? | — | 2916 | 3232 | 316 |
| pRVar4 | (unique, 0x1000113c, 8) | ? | — | 2919 | 3233 | 314 |
| pRVar4 | (unique, 0x10001144, 8) | ? | — | 1014 | 3234 | 2220 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 54 | 3134 | 3080 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 364 | 3141 | 2777 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 381 | 3148 | 2767 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 409 | 3260 | 2851 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 472 | 3155 | 2683 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 490 | 3162 | 2672 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 524 | 3285 | 2761 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 608 | 3169 | 2561 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 626 | 3176 | 2550 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 660 | 3310 | 2650 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 744 | 3183 | 2439 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 764 | 3190 | 2426 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 798 | 3335 | 2537 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 944 | 3211 | 2267 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 873 | 3197 | 2324 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 890 | 3204 | 2314 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 918 | 3339 | 2421 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 972 | 3341 | 2369 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x362a44 | INT_NOTEQUAL@0x362a48 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 286

## Decompiler AST

Nodes: 2590 | Edges: 2589

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362590 | — |
| block_1 | BlockNode | B1 | 0x3625c0 | — |
| block_2 | BlockNode | B2 | 0x3625cc | — |
| block_3 | BlockNode | B3 | 0x362728 | — |
| block_4 | BlockNode | B4 | 0x362734 | — |
| block_5 | BlockNode | B5 | 0x3627ac | — |
| block_6 | BlockNode | B6 | 0x3627b4 | — |
| block_7 | BlockNode | B7 | 0x3627c0 | — |
| block_8 | BlockNode | B8 | 0x36284c | — |
| block_9 | BlockNode | B9 | 0x362854 | — |
| block_10 | BlockNode | B10 | 0x362860 | — |
| block_11 | BlockNode | B11 | 0x3628ec | — |
| block_12 | BlockNode | B12 | 0x3628f4 | — |
| block_13 | BlockNode | B13 | 0x362900 | — |
| block_14 | BlockNode | B14 | 0x36298c | — |
| block_15 | BlockNode | B15 | 0x36299c | — |
| block_16 | BlockNode | B16 | 0x3629fc | — |
| block_17 | BlockNode | B17 | 0x362a24 | — |
| block_18 | BlockNode | B18 | 0x362a2c | — |
| block_19 | BlockNode | B19 | 0x362a3c | — |
| block_20 | BlockNode | B20 | 0x362a44 | — |
| block_21 | BlockNode | B21 | 0x362a44 | — |
| block_22 | BlockNode | B22 | 0x362a4c | — |
| block_23 | BlockNode | B23 | 0x362a54 | — |
| block_24 | BlockNode | B24 | 0x362a5c | — |
| block_25 | BlockNode | B25 | 0x362a64 | — |
| block_26 | BlockNode | B26 | 0x362a6c | — |
| block_27 | BlockNode | B27 | 0x362a90 | — |
| block_28 | BlockNode | B28 | 0x362a80 | — |
| stmt_0 | StmtNode | load | 0x3625ac | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3625ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3625b0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3625b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3625b4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x407, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3625bc | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3625bc | 6 |
| expr_13 | ExprNode | None (ram, 0x3625cc, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3625c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3625c4 | 8 |
| expr_17 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3625c4 | 9 |
| expr_19 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3625c4 | 10 |
| expr_21 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3625c4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3625cc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3625cc | 13 |
| expr_27 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (ram, 0x996158, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3625cc | 14 |
| expr_29 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (ram, 0x99615c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3625cc | 15 |
| expr_31 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (ram, 0x996164, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3625cc | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3625cc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3625cc | 18 |
| expr_37 | ExprNode | (unique, 0x100010b4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3625d4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3625d4 | 20 |
| expr_41 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3625d4 | 21 |
| expr_43 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3625d4 | 22 |
| expr_45 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3625d4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3625d4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3625d8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3625dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f2c, 8), (const, 0x11, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3625dc | 27 |
| expr_55 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3625dc | 28 |
| expr_57 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3625dc | 29 |
| expr_59 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3625dc | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3625dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000f2c, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3625dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000f34, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3625dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000f3c, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3625dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000f44, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3625dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f34, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3625dc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f3c, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3625dc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f44, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3625e0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3625e0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010b4, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3625e8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3625ec | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3625ec | 42 |
| expr_85 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3625ec | 43 |
| expr_87 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3625ec | 44 |
| expr_89 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3625ec | 45 |
| expr_91 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3625ec | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010b4, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3625ec | 47 |
| expr_95 | ExprNode | (unique, 0x100010bc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3625f4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3625f4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3625f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000114c, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3625f8 | 51 |
| expr_103 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3625f8 | 52 |
| expr_105 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3625f8 | 53 |
| expr_107 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3625f8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3625f8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000114c, 8) (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3625fc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3625fc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010bc, 8), (const, 0x420, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x362600 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x362604 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x362604 | 60 |
| expr_121 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x362604 | 61 |
| expr_123 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x362604 | 62 |
| expr_125 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x362604 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x362604 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010bc, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | call | 0x362608 | 65 |
| expr_131 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x362608 | 66 |
| expr_133 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x362608 | 67 |
| expr_135 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x362608 | 68 |
| expr_137 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x362608 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36260c | 70 |
| expr_141 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36260c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | call | 0x362614 | 72 |
| expr_145 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x362614 | 73 |
| expr_147 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x362614 | 74 |
| expr_149 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x362614 | 75 |
| expr_151 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x362614 | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x362618 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x362618 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_158 | StmtNode | call | 0x362620 | 79 |
| expr_159 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x362620 | 80 |
| expr_161 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x76, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x362620 | 81 |
| expr_163 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x76, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x362620 | 82 |
| expr_165 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x76, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x362620 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x362624 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x362624 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | call | 0x36262c | 86 |
| expr_173 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36262c | 87 |
| expr_175 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36262c | 88 |
| expr_177 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36262c | 89 |
| expr_179 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x82, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36262c | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x362630 | 91 |
| expr_183 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x362630 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bc, 8), (const, 0x4, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | call | 0x362638 | 93 |
| expr_187 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x362638 | 94 |
| expr_189 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x8c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x362638 | 95 |
| expr_191 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x8c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x362638 | 96 |
| expr_193 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x8c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x362638 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36263c | 98 |
| expr_197 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36263c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cc, 8), (const, 0x5, 8), (const, 0x1c, 8) | — | — |
| stmt_200 | StmtNode | call | 0x362644 | 100 |
| expr_201 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x362644 | 101 |
| expr_203 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x362644 | 102 |
| expr_205 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x96, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x362644 | 103 |
| expr_207 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x96, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x362644 | 104 |
| expr_209 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x362648 | 105 |
| expr_211 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x362648 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002dc, 8), (const, 0x6, 8), (const, 0x1c, 8) | — | — |
| stmt_214 | StmtNode | call | 0x362650 | 107 |
| expr_215 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x362650 | 108 |
| expr_217 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xa2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x362650 | 109 |
| expr_219 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xa2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x362650 | 110 |
| expr_221 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xa2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x362650 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x362654 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x362654 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x1c, 8) | — | — |
| stmt_228 | StmtNode | call | 0x36265c | 114 |
| expr_229 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36265c | 115 |
| expr_231 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xae, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36265c | 116 |
| expr_233 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xae, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36265c | 117 |
| expr_235 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xae, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36265c | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x362660 | 119 |
| expr_239 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x362660 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fc, 8), (const, 0x8, 8), (const, 0x1c, 8) | — | — |
| stmt_242 | StmtNode | call | 0x362668 | 121 |
| expr_243 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x362668 | 122 |
| expr_245 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xb8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x362668 | 123 |
| expr_247 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x362668 | 124 |
| expr_249 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xb8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x362668 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36266c | 126 |
| expr_253 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36266c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030c, 8), (const, 0x9, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | call | 0x362674 | 128 |
| expr_257 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x362674 | 129 |
| expr_259 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xc2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x362674 | 130 |
| expr_261 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xc2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x362674 | 131 |
| expr_263 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xc2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x362674 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x362678 | 133 |
| expr_267 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x362678 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031c, 8), (const, 0xa, 8), (const, 0x1c, 8) | — | — |
| stmt_270 | StmtNode | call | 0x362680 | 135 |
| expr_271 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x362680 | 136 |
| expr_273 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xcc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x362680 | 137 |
| expr_275 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xcc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x362680 | 138 |
| expr_277 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xcc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x362680 | 139 |
| expr_279 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x362684 | 140 |
| expr_281 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x362684 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032c, 8), (const, 0xb, 8), (const, 0x1c, 8) | — | — |
| stmt_284 | StmtNode | call | 0x36268c | 142 |
| expr_285 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36268c | 143 |
| expr_287 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xd6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36268c | 144 |
| expr_289 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xd6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36268c | 145 |
| expr_291 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xd6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36268c | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x362690 | 147 |
| expr_295 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x362690 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033c, 8), (const, 0xc, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | call | 0x362698 | 149 |
| expr_299 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x362698 | 150 |
| expr_301 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xe2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x362698 | 151 |
| expr_303 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xe2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x362698 | 152 |
| expr_305 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xe2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x362698 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36269c | 154 |
| expr_309 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36269c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034c, 8), (const, 0xd, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | call | 0x3626a4 | 156 |
| expr_313 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3626a4 | 157 |
| expr_315 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xec, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3626a4 | 158 |
| expr_317 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xec, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3626a4 | 159 |
| expr_319 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xec, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3626a4 | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xec, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3626a8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3626a8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035c, 8), (const, 0xe, 8), (const, 0x1c, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3626b0 | 163 |
| expr_327 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3626b0 | 164 |
| expr_329 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0xf8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3626b0 | 165 |
| expr_331 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0xf8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3626b0 | 166 |
| expr_333 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0xf8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3626b0 | 167 |
| expr_335 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3626b4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3626b4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036c, 8), (const, 0xf, 8), (const, 0x1c, 8) | — | — |
| stmt_340 | StmtNode | call | 0x3626bc | 170 |
| expr_341 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3626bc | 171 |
| expr_343 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x104, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3626bc | 172 |
| expr_345 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x104, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3626bc | 173 |
| expr_347 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x104, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3626bc | 174 |
| expr_349 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x104, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3626c0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3626c0 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037c, 8), (const, 0x10, 8), (const, 0x1c, 8) | — | — |
| stmt_354 | StmtNode | call | 0x3626c8 | 177 |
| expr_355 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3626c8 | 178 |
| expr_357 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x10e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3626c8 | 179 |
| expr_359 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x10e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3626c8 | 180 |
| expr_361 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x10e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3626c8 | 181 |
| expr_363 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3626cc | 182 |
| expr_365 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3626cc | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038c, 8), (const, 0x11, 8), (const, 0x1c, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3626d4 | 184 |
| expr_369 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x11, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3626d4 | 185 |
| expr_371 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x118, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3626d4 | 186 |
| expr_373 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x118, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3626d4 | 187 |
| expr_375 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x118, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3626d4 | 188 |
| expr_377 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x118, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3626d8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3626d8 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039c, 8), (const, 0x12, 8), (const, 0x1c, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3626e0 | 191 |
| expr_383 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x12, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3626e0 | 192 |
| expr_385 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x122, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3626e0 | 193 |
| expr_387 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x122, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3626e0 | 194 |
| expr_389 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x122, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3626e0 | 195 |
| expr_391 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x122, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3626e4 | 196 |
| expr_393 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3626e4 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ac, 8), (const, 0x13, 8), (const, 0x1c, 8) | — | — |
| stmt_396 | StmtNode | call | 0x3626ec | 198 |
| expr_397 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x13, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3626ec | 199 |
| expr_399 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x12c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3626ec | 200 |
| expr_401 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x12c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3626ec | 201 |
| expr_403 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x12c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3626ec | 202 |
| expr_405 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3626f0 | 203 |
| expr_407 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3626f0 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003bc, 8), (const, 0x14, 8), (const, 0x1c, 8) | — | — |
| stmt_410 | StmtNode | call | 0x3626f8 | 205 |
| expr_411 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x14, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3626f8 | 206 |
| expr_413 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x136, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3626f8 | 207 |
| expr_415 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x136, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3626f8 | 208 |
| expr_417 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x136, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3626f8 | 209 |
| expr_419 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x136, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3626fc | 210 |
| expr_421 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3626fc | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cc, 8), (const, 0x15, 8), (const, 0x1c, 8) | — | — |
| stmt_424 | StmtNode | call | 0x362704 | 212 |
| expr_425 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x15, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x362704 | 213 |
| expr_427 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x140, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x362704 | 214 |
| expr_429 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x140, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x362704 | 215 |
| expr_431 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x140, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x362704 | 216 |
| expr_433 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x140, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x362708 | 217 |
| expr_435 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x362708 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003dc, 8), (const, 0x16, 8), (const, 0x1c, 8) | — | — |
| stmt_438 | StmtNode | call | 0x362710 | 219 |
| expr_439 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x16, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x362710 | 220 |
| expr_441 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x14a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x362710 | 221 |
| expr_443 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x14a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x362710 | 222 |
| expr_445 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x14a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x362710 | 223 |
| expr_447 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x14a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x362714 | 224 |
| expr_449 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x362714 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ec, 8), (const, 0x17, 8), (const, 0x1c, 8) | — | — |
| stmt_452 | StmtNode | call | 0x36271c | 226 |
| expr_453 | ExprNode | None (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x17, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x36271c | 227 |
| expr_455 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x154, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x36271c | 228 |
| expr_457 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x154, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x36271c | 229 |
| expr_459 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x154, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x36271c | 230 |
| expr_461 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x154, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x36271c | 231 |
| expr_463 | ExprNode | (unique, 0x100010c4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_464 | StmtNode | load | 0x362720 | 232 |
| expr_465 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x362720 | 233 |
| expr_467 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x362720 | 234 |
| expr_469 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3625ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3625ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 2 | 0x3625b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3625b0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 4 | 0x3625b4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x407, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x407, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3625bc | (unique, 0x2000, 1) = int_less((register, 0x4050, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x3625bc | if ((unique, 0x2000, 1)) goto (ram, 0x3625cc, 1) |  | (ram, 0x3625cc, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x3625c4 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 8 | 0x3625c4 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x32, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x32, 4) | inferred |
| 9 | 0x3625c4 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x32, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x32, 4) | inferred |
| 10 | 0x3625c4 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x32, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x32, 4) | inferred |
| 11 | 0x3625c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 12 | 0x3625cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3625cc | (ram, 0x996158, 1) = phi((ram, 0x996158, 1), (ram, 0x996158, 1)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (ram, 0x996158, 1) | inferred |
| 14 | 0x3625cc | (ram, 0x99615c, 8) = phi((ram, 0x99615c, 8), (ram, 0x99615c, 8)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (ram, 0x99615c, 8) | inferred |
| 15 | 0x3625cc | (ram, 0x996164, 8) = phi((ram, 0x996164, 8), (ram, 0x996164, 8)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (ram, 0x996164, 8) | inferred |
| 16 | 0x3625cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 17 | 0x3625cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 18 | 0x3625cc | (unique, 0x100010b4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010b4, 8) | (ram, 0x99a238, 8) | inferred |
| 19 | 0x3625d4 | *((unique, 0xc000, 8)) = (const, 0x11, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | exact |
| 20 | 0x3625d4 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x39, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x39, 4) | inferred |
| 21 | 0x3625d4 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x39, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x39, 4) | inferred |
| 22 | 0x3625d4 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x39, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x39, 4) | inferred |
| 23 | 0x3625d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 24 | 0x3625d4 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 25 | 0x3625d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3625dc | *((unique, 0x10000f2c, 8)) = (const, 0x11, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f2c, 8), (const, 0x11, 1) | exact |
| 27 | 0x3625dc | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x42, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x42, 4) | inferred |
| 28 | 0x3625dc | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x42, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x42, 4) | inferred |
| 29 | 0x3625dc | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x42, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x42, 4) | inferred |
| 30 | 0x3625dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 31 | 0x3625dc | (unique, 0x10000f2c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000f2c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3625dc | (unique, 0x10000f34, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000f34, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3625dc | (unique, 0x10000f3c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000f3c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3625dc | (unique, 0x10000f44, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000f44, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3625dc | *((unique, 0x10000f34, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f34, 8), (const, 0x0, 1) | exact |
| 36 | 0x3625dc | *((unique, 0x10000f3c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f3c, 8), (const, 0x0, 1) | exact |
| 37 | 0x3625dc | *((unique, 0x10000f44, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f44, 8), (const, 0x0, 1) | exact |
| 38 | 0x3625e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3625e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010b4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010b4, 8), (const, 0x420, 8) | inferred |
| 40 | 0x3625e8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3625ec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x3625ec | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x4f, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x4f, 4) | inferred |
| 43 | 0x3625ec | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x4f, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x4f, 4) | inferred |
| 44 | 0x3625ec | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x4f, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x4f, 4) | inferred |
| 45 | 0x3625ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 46 | 0x3625ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100010b4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010b4, 8), (const, 0x420, 8) | inferred |
| 47 | 0x3625ec | (unique, 0x100010bc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010bc, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x3625f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3625f4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 50 | 0x3625f8 | *((unique, 0x1000114c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000114c, 8), (register, 0x4000, 8) | exact |
| 51 | 0x3625f8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x55, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x55, 4) | inferred |
| 52 | 0x3625f8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x55, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x55, 4) | inferred |
| 53 | 0x3625f8 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x55, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x55, 4) | inferred |
| 54 | 0x3625f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 55 | 0x3625f8 | (unique, 0x1000114c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000114c, 8) | (register, 0x4048, 8) | inferred |
| 56 | 0x3625fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3625fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100010bc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010bc, 8), (const, 0x420, 8) | inferred |
| 58 | 0x362600 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 59 | 0x362604 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 60 | 0x362604 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x60, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x60, 4) | inferred |
| 61 | 0x362604 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x60, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x60, 4) | inferred |
| 62 | 0x362604 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x60, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x60, 4) | inferred |
| 63 | 0x362604 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 64 | 0x362604 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010bc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010bc, 8), (const, 0x420, 8) | inferred |
| 65 | 0x362608 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 66 | 0x362608 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x62, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x62, 4) | inferred |
| 67 | 0x362608 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x62, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x62, 4) | inferred |
| 68 | 0x362608 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x62, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x62, 4) | inferred |
| 69 | 0x362608 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x62, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x62, 4) | inferred |
| 70 | 0x36260c | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x36260c | (unique, 0x23700, 8) = ptradd((unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x362614 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 73 | 0x362614 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x6c, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x6c, 4) | inferred |
| 74 | 0x362614 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x6c, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x6c, 4) | inferred |
| 75 | 0x362614 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x6c, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x6c, 4) | inferred |
| 76 | 0x362614 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6c, 4) | inferred |
| 77 | 0x362618 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x362618 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 79 | 0x362620 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 80 | 0x362620 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x76, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x76, 4) | inferred |
| 81 | 0x362620 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x76, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x76, 4) | inferred |
| 82 | 0x362620 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x76, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x76, 4) | inferred |
| 83 | 0x362620 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 84 | 0x362624 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x362624 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ac, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x36262c | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x3, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 87 | 0x36262c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x82, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x82, 4) | inferred |
| 88 | 0x36262c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x82, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x82, 4) | inferred |
| 89 | 0x36262c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x82, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x82, 4) | inferred |
| 90 | 0x36262c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x82, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x82, 4) | inferred |
| 91 | 0x362630 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x362630 | (unique, 0x23700, 8) = ptradd((unique, 0x100002bc, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x362638 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 94 | 0x362638 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x8c, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x8c, 4) | inferred |
| 95 | 0x362638 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x8c, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x8c, 4) | inferred |
| 96 | 0x362638 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x8c, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x8c, 4) | inferred |
| 97 | 0x362638 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 98 | 0x36263c | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x36263c | (unique, 0x23700, 8) = ptradd((unique, 0x100002cc, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cc, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 100 | 0x362644 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x5, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 101 | 0x362644 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x96, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x96, 4) | inferred |
| 102 | 0x362644 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x96, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x96, 4) | inferred |
| 103 | 0x362644 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x96, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x96, 4) | inferred |
| 104 | 0x362644 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x96, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x96, 4) | inferred |
| 105 | 0x362648 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 106 | 0x362648 | (unique, 0x23700, 8) = ptradd((unique, 0x100002dc, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002dc, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 107 | 0x362650 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x6, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 108 | 0x362650 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xa2, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xa2, 4) | inferred |
| 109 | 0x362650 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xa2, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xa2, 4) | inferred |
| 110 | 0x362650 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xa2, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xa2, 4) | inferred |
| 111 | 0x362650 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa2, 4) | inferred |
| 112 | 0x362654 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x362654 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x36265c | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x7, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x7, 4) | inferred |
| 115 | 0x36265c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xae, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xae, 4) | inferred |
| 116 | 0x36265c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xae, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xae, 4) | inferred |
| 117 | 0x36265c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xae, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xae, 4) | inferred |
| 118 | 0x36265c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xae, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xae, 4) | inferred |
| 119 | 0x362660 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 120 | 0x362660 | (unique, 0x23700, 8) = ptradd((unique, 0x100002fc, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x362668 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 122 | 0x362668 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xb8, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xb8, 4) | inferred |
| 123 | 0x362668 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xb8, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xb8, 4) | inferred |
| 124 | 0x362668 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xb8, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xb8, 4) | inferred |
| 125 | 0x362668 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb8, 4) | inferred |
| 126 | 0x36266c | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 127 | 0x36266c | (unique, 0x23700, 8) = ptradd((unique, 0x1000030c, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030c, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x362674 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x9, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x9, 4) | inferred |
| 129 | 0x362674 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xc2, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xc2, 4) | inferred |
| 130 | 0x362674 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xc2, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xc2, 4) | inferred |
| 131 | 0x362674 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xc2, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xc2, 4) | inferred |
| 132 | 0x362674 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc2, 4) | inferred |
| 133 | 0x362678 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 134 | 0x362678 | (unique, 0x23700, 8) = ptradd((unique, 0x1000031c, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031c, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 135 | 0x362680 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xa, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xa, 4) | inferred |
| 136 | 0x362680 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xcc, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xcc, 4) | inferred |
| 137 | 0x362680 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xcc, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xcc, 4) | inferred |
| 138 | 0x362680 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xcc, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xcc, 4) | inferred |
| 139 | 0x362680 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcc, 4) | inferred |
| 140 | 0x362684 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x362684 | (unique, 0x23700, 8) = ptradd((unique, 0x1000032c, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032c, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 142 | 0x36268c | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xb, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xb, 4) | inferred |
| 143 | 0x36268c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xd6, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xd6, 4) | inferred |
| 144 | 0x36268c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xd6, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xd6, 4) | inferred |
| 145 | 0x36268c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xd6, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xd6, 4) | inferred |
| 146 | 0x36268c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd6, 4) | inferred |
| 147 | 0x362690 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x362690 | (unique, 0x23700, 8) = ptradd((unique, 0x1000033c, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033c, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x362698 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 150 | 0x362698 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xe2, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xe2, 4) | inferred |
| 151 | 0x362698 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xe2, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xe2, 4) | inferred |
| 152 | 0x362698 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xe2, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xe2, 4) | inferred |
| 153 | 0x362698 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe2, 4) | inferred |
| 154 | 0x36269c | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 155 | 0x36269c | (unique, 0x23700, 8) = ptradd((unique, 0x1000034c, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034c, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x3626a4 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xd, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xd, 4) | inferred |
| 157 | 0x3626a4 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xec, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xec, 4) | inferred |
| 158 | 0x3626a4 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xec, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xec, 4) | inferred |
| 159 | 0x3626a4 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xec, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xec, 4) | inferred |
| 160 | 0x3626a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xec, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xec, 4) | inferred |
| 161 | 0x3626a8 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3626a8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000035c, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035c, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 163 | 0x3626b0 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xe, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xe, 4) | inferred |
| 164 | 0x3626b0 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0xf8, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0xf8, 4) | inferred |
| 165 | 0x3626b0 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0xf8, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0xf8, 4) | inferred |
| 166 | 0x3626b0 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0xf8, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0xf8, 4) | inferred |
| 167 | 0x3626b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf8, 4) | inferred |
| 168 | 0x3626b4 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3626b4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000036c, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036c, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 170 | 0x3626bc | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0xf, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0xf, 4) | inferred |
| 171 | 0x3626bc | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x104, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x104, 4) | inferred |
| 172 | 0x3626bc | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x104, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x104, 4) | inferred |
| 173 | 0x3626bc | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x104, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x104, 4) | inferred |
| 174 | 0x3626bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x104, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x104, 4) | inferred |
| 175 | 0x3626c0 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3626c0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037c, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 177 | 0x3626c8 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 178 | 0x3626c8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x10e, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x10e, 4) | inferred |
| 179 | 0x3626c8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x10e, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x10e, 4) | inferred |
| 180 | 0x3626c8 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x10e, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x10e, 4) | inferred |
| 181 | 0x3626c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10e, 4) | inferred |
| 182 | 0x3626cc | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3626cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000038c, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |
| 184 | 0x3626d4 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x11, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x11, 4) | inferred |
| 185 | 0x3626d4 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x118, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x118, 4) | inferred |
| 186 | 0x3626d4 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x118, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x118, 4) | inferred |
| 187 | 0x3626d4 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x118, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x118, 4) | inferred |
| 188 | 0x3626d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x118, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x118, 4) | inferred |
| 189 | 0x3626d8 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3626d8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000039c, 8), (const, 0x12, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039c, 8), (const, 0x12, 8), (const, 0x1c, 8) | inferred |
| 191 | 0x3626e0 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x12, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x12, 4) | inferred |
| 192 | 0x3626e0 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x122, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x122, 4) | inferred |
| 193 | 0x3626e0 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x122, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x122, 4) | inferred |
| 194 | 0x3626e0 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x122, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x122, 4) | inferred |
| 195 | 0x3626e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x122, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x122, 4) | inferred |
| 196 | 0x3626e4 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3626e4 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ac, 8), (const, 0x13, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x13, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x3626ec | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x13, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x13, 4) | inferred |
| 199 | 0x3626ec | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x12c, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x12c, 4) | inferred |
| 200 | 0x3626ec | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x12c, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x12c, 4) | inferred |
| 201 | 0x3626ec | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x12c, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x12c, 4) | inferred |
| 202 | 0x3626ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12c, 4) | inferred |
| 203 | 0x3626f0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3626f0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003bc, 8), (const, 0x14, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bc, 8), (const, 0x14, 8), (const, 0x1c, 8) | inferred |
| 205 | 0x3626f8 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x14, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x14, 4) | inferred |
| 206 | 0x3626f8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x136, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x136, 4) | inferred |
| 207 | 0x3626f8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x136, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x136, 4) | inferred |
| 208 | 0x3626f8 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x136, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x136, 4) | inferred |
| 209 | 0x3626f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x136, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x136, 4) | inferred |
| 210 | 0x3626fc | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3626fc | (unique, 0x23700, 8) = ptradd((unique, 0x100003cc, 8), (const, 0x15, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cc, 8), (const, 0x15, 8), (const, 0x1c, 8) | inferred |
| 212 | 0x362704 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x15, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x15, 4) | inferred |
| 213 | 0x362704 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x140, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x140, 4) | inferred |
| 214 | 0x362704 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x140, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x140, 4) | inferred |
| 215 | 0x362704 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x140, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x140, 4) | inferred |
| 216 | 0x362704 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x140, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x140, 4) | inferred |
| 217 | 0x362708 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 218 | 0x362708 | (unique, 0x23700, 8) = ptradd((unique, 0x100003dc, 8), (const, 0x16, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003dc, 8), (const, 0x16, 8), (const, 0x1c, 8) | inferred |
| 219 | 0x362710 | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x16, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x16, 4) | inferred |
| 220 | 0x362710 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x14a, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x14a, 4) | inferred |
| 221 | 0x362710 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x14a, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x14a, 4) | inferred |
| 222 | 0x362710 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x14a, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x14a, 4) | inferred |
| 223 | 0x362710 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14a, 4) | inferred |
| 224 | 0x362714 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 225 | 0x362714 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ec, 8), (const, 0x17, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ec, 8), (const, 0x17, 8), (const, 0x1c, 8) | inferred |
| 226 | 0x36271c | (ram, 0x328870, 8)((unique, 0x23700, 8), (const, 0x17, 4)) |  | (ram, 0x328870, 8), (unique, 0x23700, 8), (const, 0x17, 4) | inferred |
| 227 | 0x36271c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x154, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x154, 4) | inferred |
| 228 | 0x36271c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x154, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x154, 4) | inferred |
| 229 | 0x36271c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x154, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x154, 4) | inferred |
| 230 | 0x36271c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x154, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x154, 4) | inferred |
| 231 | 0x36271c | (unique, 0x100010c4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010c4, 8) | (ram, 0x99a238, 8) | inferred |
| 232 | 0x362720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x362720 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 234 | 0x362720 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 235 | 0x362720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a4, 8), (const, 0x4, 8) | inferred |
| 236 | 0x362724 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 237 | 0x362724 | if ((unique, 0x31500, 1)) goto (ram, 0x3627ac, 1) |  | (ram, 0x3627ac, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x362728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009b4, 8) | exact |
| 239 | 0x362728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 240 | 0x362728 | (unique, 0x10000414, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x362728 | (unique, 0x100009b4, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 242 | 0x36272c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 243 | 0x362730 | if ((register, 0x108, 1)) goto (ram, 0x3627ac, 1) |  | (ram, 0x3627ac, 1), (register, 0x108, 1) | inferred |
| 244 | 0x36273c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x36273c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 246 | 0x362740 | *((unique, 0x10000f4c, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f4c, 8), (const, 0x5, 1) | exact |
| 247 | 0x362740 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x16e, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x16e, 4) | inferred |
| 248 | 0x362740 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x16e, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x16e, 4) | inferred |
| 249 | 0x362740 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x16e, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x16e, 4) | inferred |
| 250 | 0x362740 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16e, 4) | inferred |
| 251 | 0x362740 | (unique, 0x10000f4c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000f4c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 252 | 0x362740 | (unique, 0x10000f54, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000f54, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 253 | 0x362740 | (unique, 0x10000f5c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000f5c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 254 | 0x362740 | (unique, 0x10000f64, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000f64, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 255 | 0x362740 | *((unique, 0x10000f54, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f54, 8), (const, 0x0, 1) | exact |
| 256 | 0x362740 | *((unique, 0x10000f5c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f5c, 8), (const, 0x0, 1) | exact |
| 257 | 0x362740 | *((unique, 0x10000f64, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f64, 8), (const, 0x0, 1) | exact |
| 258 | 0x362744 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x362744 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010c4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010c4, 8), (const, 0x420, 8) | inferred |
| 260 | 0x362748 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 261 | 0x36274c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 262 | 0x36274c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x179, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x179, 4) | inferred |
| 263 | 0x36274c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x179, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x179, 4) | inferred |
| 264 | 0x36274c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x179, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x179, 4) | inferred |
| 265 | 0x36274c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x179, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x179, 4) | inferred |
| 266 | 0x36274c | (unique, 0xc200, 8) = ptrsub((unique, 0x100010c4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010c4, 8), (const, 0x420, 8) | inferred |
| 267 | 0x36274c | (unique, 0x100010cc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010cc, 8) | (ram, 0x99a238, 8) | inferred |
| 268 | 0x362754 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x362754 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 270 | 0x362758 | *((unique, 0x10000f6c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f6c, 8), (const, 0x0, 1) | exact |
| 271 | 0x362758 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x180, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x180, 4) | inferred |
| 272 | 0x362758 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x180, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x180, 4) | inferred |
| 273 | 0x362758 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x180, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x180, 4) | inferred |
| 274 | 0x362758 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x180, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x180, 4) | inferred |
| 275 | 0x362758 | (unique, 0x10000f6c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000f6c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 276 | 0x362758 | (unique, 0x10000f74, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000f74, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 277 | 0x362758 | (unique, 0x10000f7c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000f7c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 278 | 0x362758 | (unique, 0x10000f84, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000f84, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 279 | 0x362758 | *((unique, 0x10000f74, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f74, 8), (const, 0x0, 1) | exact |
| 280 | 0x362758 | *((unique, 0x10000f7c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f7c, 8), (const, 0x0, 1) | exact |
| 281 | 0x362758 | *((unique, 0x10000f84, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f84, 8), (const, 0x0, 1) | exact |
| 282 | 0x36275c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x36275c | (unique, 0xc200, 8) = ptrsub((unique, 0x100010cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010cc, 8), (const, 0x420, 8) | inferred |
| 284 | 0x362760 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 285 | 0x362764 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 286 | 0x362764 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x18b, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x18b, 4) | inferred |
| 287 | 0x362764 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x18b, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x18b, 4) | inferred |
| 288 | 0x362764 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x18b, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x18b, 4) | inferred |
| 289 | 0x362764 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18b, 4) | inferred |
| 290 | 0x362764 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010cc, 8), (const, 0x420, 8) | inferred |
| 291 | 0x362764 | (unique, 0x100010d4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010d4, 8) | (ram, 0x99a238, 8) | inferred |
| 292 | 0x36276c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x36276c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 294 | 0x362770 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 295 | 0x362774 | (unique, 0x1000115c, 8) = int_and((unique, 0x10001154, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x1000115c, 8) | (unique, 0x10001154, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 296 | 0x362774 | (unique, 0x10001154, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001154, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x362774 | (register, 0x4048, 8) = cast((unique, 0x1000115c, 8)) | (register, 0x4048, 8) | (unique, 0x1000115c, 8) | inferred |
| 298 | 0x362778 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 299 | 0x362778 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x199, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x199, 4) | inferred |
| 300 | 0x362778 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x199, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x199, 4) | inferred |
| 301 | 0x362778 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x199, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x199, 4) | inferred |
| 302 | 0x362778 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x199, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x199, 4) | inferred |
| 303 | 0x362778 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 304 | 0x36277c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 305 | 0x36277c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 306 | 0x36277c | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 307 | 0x36277c | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 308 | 0x36277c | (unique, 0x100009bc, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0x100009bc, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 309 | 0x36277c | (unique, 0x100009cc, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x8, 8)) | (unique, 0x100009cc, 8) | (unique, 0x1000046c, 8), (const, 0x8, 8) | inferred |
| 310 | 0x36277c | (unique, 0x10000d34, 8) = ptrsub((unique, 0x100009bc, 8), (const, 0x0, 8)) | (unique, 0x10000d34, 8) | (unique, 0x100009bc, 8), (const, 0x0, 8) | inferred |
| 311 | 0x36277c | (unique, 0x1000116c, 8) = (unique, 0x10001164, 8) + (const, 0x30, 8) | (unique, 0x1000116c, 8) | (unique, 0x10001164, 8), (const, 0x30, 8) | exact |
| 312 | 0x36277c | (unique, 0x10000d44, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x0, 8)) | (unique, 0x10000d44, 8) | (unique, 0x100009cc, 8), (const, 0x0, 8) | inferred |
| 313 | 0x36277c | (unique, 0x1000117c, 8) = (unique, 0x10001174, 8) + (const, 0x38, 8) | (unique, 0x1000117c, 8) | (unique, 0x10001174, 8), (const, 0x38, 8) | exact |
| 314 | 0x36277c | (unique, 0x10001164, 8) = cast((unique, 0x10000d34, 8)) | (unique, 0x10001164, 8) | (unique, 0x10000d34, 8) | inferred |
| 315 | 0x36277c | (unique, 0xc400, 8) = cast((unique, 0x1000116c, 8)) | (unique, 0xc400, 8) | (unique, 0x1000116c, 8) | inferred |
| 316 | 0x36277c | (unique, 0x10001174, 8) = cast((unique, 0x10000d44, 8)) | (unique, 0x10001174, 8) | (unique, 0x10000d44, 8) | inferred |
| 317 | 0x36277c | (unique, 0x10000105, 8) = cast((unique, 0x1000117c, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000117c, 8) | inferred |
| 318 | 0x362780 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 319 | 0x362780 | *((unique, 0x10001184, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10001184, 8), (register, 0x5008, 8) | exact |
| 320 | 0x362780 | *((unique, 0x1000118c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000118c, 8), (register, 0x5000, 8) | exact |
| 321 | 0x362780 | (unique, 0x1000018d, 8) = ptradd((register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x1000018d, 8) | (register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 322 | 0x362780 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x49b, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x49b, 4) | inferred |
| 323 | 0x362780 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x49c, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x49c, 4) | inferred |
| 324 | 0x362780 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x49b, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x49b, 4) | inferred |
| 325 | 0x362780 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x49c, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x49c, 4) | inferred |
| 326 | 0x362780 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x49b, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x49b, 4) | inferred |
| 327 | 0x362780 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x49c, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x49c, 4) | inferred |
| 328 | 0x362780 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49b, 4) | inferred |
| 329 | 0x362780 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49c, 4) | inferred |
| 330 | 0x362780 | (unique, 0x10001184, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x10001184, 8) | (unique, 0x1000018d, 8) | inferred |
| 331 | 0x362780 | (unique, 0x1000118c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000118c, 8) | (unique, 0xc400, 8) | inferred |
| 332 | 0x362784 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 333 | 0x362784 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 334 | 0x362784 | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 335 | 0x362784 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 336 | 0x362784 | (unique, 0x100009dc, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x8, 8)) | (unique, 0x100009dc, 8) | (unique, 0x1000047c, 8), (const, 0x8, 8) | inferred |
| 337 | 0x362784 | (unique, 0x100009ec, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0x100009ec, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 338 | 0x362784 | (unique, 0x10000d54, 8) = ptrsub((unique, 0x100009dc, 8), (const, 0x0, 8)) | (unique, 0x10000d54, 8) | (unique, 0x100009dc, 8), (const, 0x0, 8) | inferred |
| 339 | 0x362784 | (unique, 0x1000119c, 8) = (unique, 0x10001194, 8) + (const, 0x20, 8) | (unique, 0x1000119c, 8) | (unique, 0x10001194, 8), (const, 0x20, 8) | exact |
| 340 | 0x362784 | (unique, 0x10000d64, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x0, 8)) | (unique, 0x10000d64, 8) | (unique, 0x100009ec, 8), (const, 0x0, 8) | inferred |
| 341 | 0x362784 | (unique, 0x100011ac, 8) = (unique, 0x100011a4, 8) + (const, 0x28, 8) | (unique, 0x100011ac, 8) | (unique, 0x100011a4, 8), (const, 0x28, 8) | exact |
| 342 | 0x362784 | (unique, 0x10001194, 8) = cast((unique, 0x10000d54, 8)) | (unique, 0x10001194, 8) | (unique, 0x10000d54, 8) | inferred |
| 343 | 0x362784 | (unique, 0xc400, 8) = cast((unique, 0x1000119c, 8)) | (unique, 0xc400, 8) | (unique, 0x1000119c, 8) | inferred |
| 344 | 0x362784 | (unique, 0x100011a4, 8) = cast((unique, 0x10000d64, 8)) | (unique, 0x100011a4, 8) | (unique, 0x10000d64, 8) | inferred |
| 345 | 0x362784 | (unique, 0x1000010d, 8) = cast((unique, 0x100011ac, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100011ac, 8) | inferred |
| 346 | 0x362788 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 347 | 0x362788 | *((unique, 0x100011b4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100011b4, 8), (register, 0x5008, 8) | exact |
| 348 | 0x362788 | *((unique, 0x100011bc, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100011bc, 8), (register, 0x5000, 8) | exact |
| 349 | 0x362788 | (unique, 0x10000195, 8) = ptradd((register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x10000195, 8) | (register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 350 | 0x362788 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x49e, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x49e, 4) | inferred |
| 351 | 0x362788 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x49f, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x49f, 4) | inferred |
| 352 | 0x362788 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x49e, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x49e, 4) | inferred |
| 353 | 0x362788 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x49f, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x49f, 4) | inferred |
| 354 | 0x362788 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x49e, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x49e, 4) | inferred |
| 355 | 0x362788 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x49f, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x49f, 4) | inferred |
| 356 | 0x362788 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49e, 4) | inferred |
| 357 | 0x362788 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49f, 4) | inferred |
| 358 | 0x362788 | (unique, 0x100011b4, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x100011b4, 8) | (unique, 0x10000195, 8) | inferred |
| 359 | 0x362788 | (unique, 0x100011bc, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100011bc, 8) | (unique, 0xc400, 8) | inferred |
| 360 | 0x36278c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 361 | 0x36278c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 362 | 0x36278c | (unique, 0x1000049c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 363 | 0x36278c | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 364 | 0x36278c | (unique, 0x100009fc, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x8, 8)) | (unique, 0x100009fc, 8) | (unique, 0x1000049c, 8), (const, 0x8, 8) | inferred |
| 365 | 0x36278c | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 366 | 0x36278c | (unique, 0x10000d74, 8) = ptrsub((unique, 0x100009fc, 8), (const, 0x0, 8)) | (unique, 0x10000d74, 8) | (unique, 0x100009fc, 8), (const, 0x0, 8) | inferred |
| 367 | 0x36278c | (unique, 0x100011cc, 8) = (unique, 0x100011c4, 8) + (const, 0x10, 8) | (unique, 0x100011cc, 8) | (unique, 0x100011c4, 8), (const, 0x10, 8) | exact |
| 368 | 0x36278c | (unique, 0x10000d84, 8) = ptrsub((unique, 0x10000a0c, 8), (const, 0x0, 8)) | (unique, 0x10000d84, 8) | (unique, 0x10000a0c, 8), (const, 0x0, 8) | inferred |
| 369 | 0x36278c | (unique, 0x100011dc, 8) = (unique, 0x100011d4, 8) + (const, 0x18, 8) | (unique, 0x100011dc, 8) | (unique, 0x100011d4, 8), (const, 0x18, 8) | exact |
| 370 | 0x36278c | (unique, 0x100011c4, 8) = cast((unique, 0x10000d74, 8)) | (unique, 0x100011c4, 8) | (unique, 0x10000d74, 8) | inferred |
| 371 | 0x36278c | (unique, 0xc400, 8) = cast((unique, 0x100011cc, 8)) | (unique, 0xc400, 8) | (unique, 0x100011cc, 8) | inferred |
| 372 | 0x36278c | (unique, 0x100011d4, 8) = cast((unique, 0x10000d84, 8)) | (unique, 0x100011d4, 8) | (unique, 0x10000d84, 8) | inferred |
| 373 | 0x36278c | (unique, 0x10000115, 8) = cast((unique, 0x100011dc, 8)) | (unique, 0x10000115, 8) | (unique, 0x100011dc, 8) | inferred |
| 374 | 0x362790 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 375 | 0x362790 | *((unique, 0x100011e4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100011e4, 8), (register, 0x5008, 8) | exact |
| 376 | 0x362790 | *((unique, 0x100011ec, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100011ec, 8), (register, 0x5000, 8) | exact |
| 377 | 0x362790 | (unique, 0x1000019d, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000019d, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 378 | 0x362790 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x4a1, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x4a1, 4) | inferred |
| 379 | 0x362790 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x4a2, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x4a2, 4) | inferred |
| 380 | 0x362790 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x4a1, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x4a1, 4) | inferred |
| 381 | 0x362790 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x4a2, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x4a2, 4) | inferred |
| 382 | 0x362790 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x4a1, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x4a1, 4) | inferred |
| 383 | 0x362790 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x4a2, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x4a2, 4) | inferred |
| 384 | 0x362790 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a1, 4) | inferred |
| 385 | 0x362790 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a2, 4) | inferred |
| 386 | 0x362790 | (unique, 0x100011e4, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x100011e4, 8) | (unique, 0x1000019d, 8) | inferred |
| 387 | 0x362790 | (unique, 0x100011ec, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100011ec, 8) | (unique, 0xc400, 8) | inferred |
| 388 | 0x362794 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 389 | 0x362794 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001204, 8) | exact |
| 390 | 0x362794 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 391 | 0x362794 | (unique, 0x100004cc, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 392 | 0x362794 | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 393 | 0x362794 | (unique, 0xc400, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100004bc, 8), (const, 0x8, 8) | inferred |
| 394 | 0x362794 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x8, 8)) | (unique, 0x10000a24, 8) | (unique, 0x100004d4, 8), (const, 0x8, 8) | inferred |
| 395 | 0x362794 | (unique, 0x10000d94, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x0, 8)) | (unique, 0x10000d94, 8) | (unique, 0x10000a24, 8), (const, 0x0, 8) | inferred |
| 396 | 0x362794 | (unique, 0x100011fc, 8) = (unique, 0x100011f4, 8) + (const, 0x8, 8) | (unique, 0x100011fc, 8) | (unique, 0x100011f4, 8), (const, 0x8, 8) | exact |
| 397 | 0x362794 | (unique, 0x100011f4, 8) = cast((unique, 0x10000d94, 8)) | (unique, 0x100011f4, 8) | (unique, 0x10000d94, 8) | inferred |
| 398 | 0x362794 | (unique, 0x1000011d, 8) = cast((unique, 0x100011fc, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100011fc, 8) | inferred |
| 399 | 0x362794 | (unique, 0x10001204, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0x10001204, 8) | (unique, 0x100004cc, 8) | inferred |
| 400 | 0x362798 | *((unique, 0x1000120c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000120c, 8), (register, 0x5008, 8) | exact |
| 401 | 0x362798 | *((unique, 0x10001214, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10001214, 8), (register, 0x5000, 8) | exact |
| 402 | 0x362798 | (unique, 0x100001a5, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001a5, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 403 | 0x362798 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x4a4, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x4a4, 4) | inferred |
| 404 | 0x362798 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x4a5, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x4a5, 4) | inferred |
| 405 | 0x362798 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x4a4, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x4a4, 4) | inferred |
| 406 | 0x362798 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x4a5, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x4a5, 4) | inferred |
| 407 | 0x362798 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x4a4, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x4a4, 4) | inferred |
| 408 | 0x362798 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x4a5, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x4a5, 4) | inferred |
| 409 | 0x362798 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a4, 4) | inferred |
| 410 | 0x362798 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a5, 4) | inferred |
| 411 | 0x362798 | (unique, 0x1000120c, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x1000120c, 8) | (unique, 0x100001a5, 8) | inferred |
| 412 | 0x362798 | (unique, 0x10001214, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001214, 8) | (register, 0x4048, 8) | inferred |
| 413 | 0x36279c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x36279c | (unique, 0xc200, 8) = ptrsub((unique, 0x100010d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010d4, 8), (const, 0x420, 8) | inferred |
| 415 | 0x3627a0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 416 | 0x3627a4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 417 | 0x3627a4 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1bc, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1bc, 4) | inferred |
| 418 | 0x3627a4 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1bc, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1bc, 4) | inferred |
| 419 | 0x3627a4 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x1bc, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x1bc, 4) | inferred |
| 420 | 0x3627a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1bc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1bc, 4) | inferred |
| 421 | 0x3627a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010d4, 8), (const, 0x420, 8) | inferred |
| 422 | 0x3627a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 423 | 0x3627a8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1c0, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1c0, 4) | inferred |
| 424 | 0x3627a8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1c0, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1c0, 4) | inferred |
| 425 | 0x3627a8 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x1c0, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x1c0, 4) | inferred |
| 426 | 0x3627a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c0, 4) | inferred |
| 427 | 0x3627a8 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 428 | 0x3627a8 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 429 | 0x3627a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a34, 8), (const, 0x4, 8) | inferred |
| 430 | 0x3627ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x3627ac | (ram, 0x996158, 1) = phi((ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (ram, 0x996158, 1), (ram, 0x996158, 1) | inferred |
| 432 | 0x3627ac | (ram, 0x99615c, 8) = phi((ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (ram, 0x99615c, 8), (ram, 0x99615c, 8) | inferred |
| 433 | 0x3627ac | (ram, 0x996164, 8) = phi((ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (ram, 0x996164, 8), (ram, 0x996164, 8) | inferred |
| 434 | 0x3627ac | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 435 | 0x3627ac | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 436 | 0x3627ac | (unique, 0x10000a44, 8) = ptradd((unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4c, 8)) | (unique, 0x10000a44, 8) | (unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4c, 8) | inferred |
| 437 | 0x3627ac | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0x0, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (const, 0x0, 8) | inferred |
| 438 | 0x3627ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a4c, 8), (const, 0x4, 8) | inferred |
| 439 | 0x3627ac | (unique, 0x100010dc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010dc, 8) | (ram, 0x99a238, 8) | inferred |
| 440 | 0x3627b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 441 | 0x3627b0 | if ((unique, 0x31500, 1)) goto (ram, 0x36284c, 1) |  | (ram, 0x36284c, 1), (unique, 0x31500, 1) | inferred |
| 442 | 0x3627b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a5c, 8) | exact |
| 443 | 0x3627b4 | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 444 | 0x3627b4 | (unique, 0x10000524, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3627b4 | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3627b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x4c, 8) | inferred |
| 447 | 0x3627b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 448 | 0x3627bc | if ((register, 0x108, 1)) goto (ram, 0x36284c, 1) |  | (ram, 0x36284c, 1), (register, 0x108, 1) | inferred |
| 449 | 0x3627c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x3627c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 451 | 0x3627cc | *((unique, 0x10000f8c, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f8c, 8), (const, 0x5, 1) | exact |
| 452 | 0x3627cc | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1da, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1da, 4) | inferred |
| 453 | 0x3627cc | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1da, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1da, 4) | inferred |
| 454 | 0x3627cc | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x1da, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x1da, 4) | inferred |
| 455 | 0x3627cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1da, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1da, 4) | inferred |
| 456 | 0x3627cc | (unique, 0x10000f8c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000f8c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 457 | 0x3627cc | (unique, 0x10000f94, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000f94, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 458 | 0x3627cc | (unique, 0x10000f9c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000f9c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 459 | 0x3627cc | (unique, 0x10000fa4, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000fa4, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 460 | 0x3627cc | *((unique, 0x10000f94, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f94, 8), (const, 0x0, 1) | exact |
| 461 | 0x3627cc | *((unique, 0x10000f9c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f9c, 8), (const, 0x0, 1) | exact |
| 462 | 0x3627cc | *((unique, 0x10000fa4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fa4, 8), (const, 0x0, 1) | exact |
| 463 | 0x3627d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x3627d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010dc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010dc, 8), (const, 0x420, 8) | inferred |
| 465 | 0x3627d8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 466 | 0x3627dc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 467 | 0x3627dc | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1e6, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1e6, 4) | inferred |
| 468 | 0x3627dc | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1e6, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1e6, 4) | inferred |
| 469 | 0x3627dc | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x1e6, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x1e6, 4) | inferred |
| 470 | 0x3627dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1e6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1e6, 4) | inferred |
| 471 | 0x3627dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100010dc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010dc, 8), (const, 0x420, 8) | inferred |
| 472 | 0x3627dc | (unique, 0x100010e4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100010e4, 8) | (ram, 0x99a238, 8) | inferred |
| 473 | 0x3627e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x3627e4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 475 | 0x3627e8 | *((unique, 0x10000fac, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fac, 8), (const, 0x1, 1) | exact |
| 476 | 0x3627e8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1ec, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1ec, 4) | inferred |
| 477 | 0x3627e8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1ec, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1ec, 4) | inferred |
| 478 | 0x3627e8 | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x1ec, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x1ec, 4) | inferred |
| 479 | 0x3627e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1ec, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1ec, 4) | inferred |
| 480 | 0x3627e8 | (unique, 0x10000fac, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000fac, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 481 | 0x3627e8 | (unique, 0x10000fb4, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000fb4, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 482 | 0x3627e8 | (unique, 0x10000fbc, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000fbc, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 483 | 0x3627e8 | (unique, 0x10000fc4, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000fc4, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 484 | 0x3627e8 | *((unique, 0x10000fb4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fb4, 8), (const, 0x0, 1) | exact |
| 485 | 0x3627e8 | *((unique, 0x10000fbc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fbc, 8), (const, 0x0, 1) | exact |
| 486 | 0x3627e8 | *((unique, 0x10000fc4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fc4, 8), (const, 0x0, 1) | exact |
| 487 | 0x3627ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x3627ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100010e4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100010e4, 8), (const, 0x420, 8) | inferred |
| 489 | 0x3627f0 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 490 | 0x3627f0 | (unique, 0x10000a6c, 8) = ptradd((unique, 0x10000554, 8), (const, 0x1, 8), (const, 0x4c, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x10000554, 8), (const, 0x1, 8), (const, 0x4c, 8) | inferred |
| 491 | 0x3627f0 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x10000a6c, 8), (const, 0x8, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x8, 8) | inferred |
| 492 | 0x3627f0 | (unique, 0x10000db4, 8) = ptrsub((unique, 0x10000a74, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0x10000a74, 8), (const, 0x0, 8) | inferred |
| 493 | 0x3627f0 | (unique, 0x10001224, 8) = (unique, 0x1000121c, 8) + (const, 0x30, 8) | (unique, 0x10001224, 8) | (unique, 0x1000121c, 8), (const, 0x30, 8) | exact |
| 494 | 0x3627f0 | (unique, 0x1000121c, 8) = cast((unique, 0x10000db4, 8)) | (unique, 0x1000121c, 8) | (unique, 0x10000db4, 8) | inferred |
| 495 | 0x3627f0 | (unique, 0x23700, 8) = cast((unique, 0x10001224, 8)) | (unique, 0x23700, 8) | (unique, 0x10001224, 8) | inferred |
| 496 | 0x3627f4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 497 | 0x3627f8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 498 | 0x3627f8 | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x1fe, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x1fe, 4) | inferred |
| 499 | 0x3627f8 | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x1fe, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x1fe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x362590\n0x3625bc"]
    BB1["Block 1\n0x3625c0\n0x3625c8"]
    BB2["Block 2\n0x3625cc\n0x362724"]
    BB3["Block 3\n0x362728\n0x362730"]
    BB4["Block 4\n0x362734\n0x3627a8"]
    BB5["Block 5\n0x3627ac\n0x3627b0"]
    BB6["Block 6\n0x3627b4\n0x3627bc"]
    BB7["Block 7\n0x3627c0\n0x362848"]
    BB8["Block 8\n0x36284c\n0x362850"]
    BB9["Block 9\n0x362854\n0x36285c"]
    BB10["Block 10\n0x362860\n0x3628e8"]
    BB11["Block 11\n0x3628ec\n0x3628f0"]
    BB12["Block 12\n0x3628f4\n0x3628fc"]
    BB13["Block 13\n0x362900\n0x362988"]
    BB14["Block 14\n0x36298c\n0x362998"]
    BB15["Block 15\n0x36299c\n0x3629f8"]
    BB16["Block 16\n0x3629fc\n0x362a20"]
    BB17["Block 17\n0x362a24\n0x362a28"]
    BB18["Block 18\n0x362a2c\n0x362a38"]
    BB19["Block 19\n0x362a3c\n0x362a44"]
    BB20["Block 20\n0x362a44\n0x362a44"]
    BB21["Block 21\n0x362a44\n0x362a48"]
    BB22["Block 22\n0x362a4c\n0x362a50"]
    BB23["Block 23\n0x362a54\n0x362a58"]
    BB24["Block 24\n0x362a5c\n0x362a60"]
    BB25["Block 25\n0x362a64\n0x362a68"]
    BB26["Block 26\n0x362a6c\n0x362a7c"]
    BB27["Block 27\n0x362a90\n0x362a98"]
    BB28["Block 28\n0x362a80\n0x362a8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362590 | 0x3625bc | 0 | 2 |
| 1 | 0x3625c0 | 0x3625c8 | 1 | 1 |
| 2 | 0x3625cc | 0x362724 | 2 | 2 |
| 3 | 0x362728 | 0x362730 | 1 | 2 |
| 4 | 0x362734 | 0x3627a8 | 1 | 1 |
| 5 | 0x3627ac | 0x3627b0 | 3 | 2 |
| 6 | 0x3627b4 | 0x3627bc | 1 | 2 |
| 7 | 0x3627c0 | 0x362848 | 1 | 1 |
| 8 | 0x36284c | 0x362850 | 3 | 2 |
| 9 | 0x362854 | 0x36285c | 1 | 2 |
| 10 | 0x362860 | 0x3628e8 | 1 | 1 |
| 11 | 0x3628ec | 0x3628f0 | 3 | 2 |
| 12 | 0x3628f4 | 0x3628fc | 1 | 2 |
| 13 | 0x362900 | 0x362988 | 1 | 1 |
| 14 | 0x36298c | 0x362998 | 3 | 2 |
| 15 | 0x36299c | 0x3629f8 | 1 | 1 |
| 16 | 0x3629fc | 0x362a20 | 2 | 2 |
| 17 | 0x362a24 | 0x362a28 | 1 | 1 |
| 18 | 0x362a2c | 0x362a38 | 2 | 1 |
| 19 | 0x362a3c | 0x362a44 | 2 | 2 |
| 20 | 0x362a44 | 0x362a44 | 1 | 1 |
| 21 | 0x362a44 | 0x362a48 | 2 | 2 |
| 22 | 0x362a4c | 0x362a50 | 1 | 2 |
| 23 | 0x362a54 | 0x362a58 | 1 | 1 |
| 24 | 0x362a5c | 0x362a60 | 2 | 2 |
| 25 | 0x362a64 | 0x362a68 | 1 | 1 |
| 26 | 0x362a6c | 0x362a7c | 2 | 2 |
| 27 | 0x362a90 | 0x362a98 | 1 | 0 |
| 28 | 0x362a80 | 0x362a8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x362590\n0x3625bf"]
    BB1["Block 1\n0x3625c0\n0x3625cb"]
    BB2["Block 2\n0x3625cc\n0x362727"]
    BB3["Block 3\n0x362728\n0x362733"]
    BB4["Block 4\n0x362734\n0x3627ab"]
    BB5["Block 5\n0x3627ac\n0x3627b3"]
    BB6["Block 6\n0x3627b4\n0x3627bf"]
    BB7["Block 7\n0x3627c0\n0x36284b"]
    BB8["Block 8\n0x36284c\n0x362853"]
    BB9["Block 9\n0x362854\n0x36285f"]
    BB10["Block 10\n0x362860\n0x3628eb"]
    BB11["Block 11\n0x3628ec\n0x3628f3"]
    BB12["Block 12\n0x3628f4\n0x3628ff"]
    BB13["Block 13\n0x362900\n0x36298b"]
    BB14["Block 14\n0x36298c\n0x36299b"]
    BB15["Block 15\n0x36299c\n0x3629fb"]
    BB16["Block 16\n0x3629fc\n0x362a23"]
    BB17["Block 17\n0x362a24\n0x362a2b"]
    BB18["Block 18\n0x362a2c\n0x362a3b"]
    BB19["Block 19\n0x362a3c\n0x362a4b"]
    BB20["Block 20\n0x362a4c\n0x362a53"]
    BB21["Block 21\n0x362a54\n0x362a5b"]
    BB22["Block 22\n0x362a5c\n0x362a63"]
    BB23["Block 23\n0x362a64\n0x362a6b"]
    BB24["Block 24\n0x362a6c\n0x362a7f"]
    BB25["Block 25\n0x362a80\n0x362a8f"]
    BB26["Block 26\n0x362a90\n0x362a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362590 | 0x3625bf | 12 |
| 1 | 0x3625c0 | 0x3625cb | 3 |
| 2 | 0x3625cc | 0x362727 | 87 |
| 3 | 0x362728 | 0x362733 | 3 |
| 4 | 0x362734 | 0x3627ab | 30 |
| 5 | 0x3627ac | 0x3627b3 | 2 |
| 6 | 0x3627b4 | 0x3627bf | 3 |
| 7 | 0x3627c0 | 0x36284b | 35 |
| 8 | 0x36284c | 0x362853 | 2 |
| 9 | 0x362854 | 0x36285f | 3 |
| 10 | 0x362860 | 0x3628eb | 35 |
| 11 | 0x3628ec | 0x3628f3 | 2 |
| 12 | 0x3628f4 | 0x3628ff | 3 |
| 13 | 0x362900 | 0x36298b | 35 |
| 14 | 0x36298c | 0x36299b | 4 |
| 15 | 0x36299c | 0x3629fb | 24 |
| 16 | 0x3629fc | 0x362a23 | 10 |
| 17 | 0x362a24 | 0x362a2b | 2 |
| 18 | 0x362a2c | 0x362a3b | 4 |
| 19 | 0x362a3c | 0x362a4b | 4 |
| 20 | 0x362a4c | 0x362a53 | 2 |
| 21 | 0x362a54 | 0x362a5b | 2 |
| 22 | 0x362a5c | 0x362a63 | 2 |
| 23 | 0x362a64 | 0x362a6b | 2 |
| 24 | 0x362a6c | 0x362a7f | 5 |
| 25 | 0x362a80 | 0x362a8f | 4 |
| 26 | 0x362a90 | 0x362a9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000f2c, 8) |
| global_write | addr: (unique, 0x10000f34, 8) |
| global_write | addr: (unique, 0x10000f3c, 8) |
| global_write | addr: (unique, 0x10000f44, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000114c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |
| call_arg | callee: (ram, 0x328870, 8) |

## Call Graph

```mermaid
flowchart LR
    Select["Select"]
    Flush_callee["Flush"]
    Select -->|"call"| Flush_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    Apply_callee["Apply"]
    Select -->|"call"| Apply_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Select -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Select -->|"call"| None_callee
    None_callee[""]
    Select -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Select -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Select -->|"call"| Process_callee
    Flush_callee["Flush"]
    Select -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `RenderQueue` | `0x331790` | `0x3625c4` | No | Yes | Flush |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362608` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362614` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362620` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x36262c` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362638` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362644` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362650` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x36265c` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362668` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362674` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362680` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x36268c` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362698` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626a4` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626b0` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626bc` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626c8` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626d4` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626e0` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626ec` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x3626f8` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362704` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x362710` | No | Yes | Apply |
| `Apply` | `ES2VectorBinding` | `0x328870` | `0x36271c` | No | Yes | Apply |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x362a28` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x362a44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x362a44` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x362a58` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x362a68` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x362a8c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683c0` | — | — | INDIRECTION | No | Yes |
| `0x88d980` | — | — | DATA | No | Yes |
| `0x922190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Shader::Select | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
