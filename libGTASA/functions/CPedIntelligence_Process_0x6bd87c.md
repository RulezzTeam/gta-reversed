# Function: `Process`

> **Qualified Name:** `CPedIntelligence::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd87c` |
| **Signature** | `void Process(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6bd87c` .. `0x6bd913` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4671
DWARF DIE: de8e19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd87c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void Process(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTimer @ 0x325b30 | CLoadMonitor
 * CALLEE: ScanForVehiclesInRange @ 0x6b6564 | CVehicleScanner
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ScanForEntitiesInRange @ 0x6b5dd4 | CEntityScanner
 * CALLEE: ScanForEvents @ 0x6bbf94 | CEventScanner
 * CALLEE: HandleEvents @ 0x32ee60 | CEventHandler
 * CALLEE: ManageTasks @ 0x32f6f0 | CTaskManager
 * CALLEE: GetPlayerRelationshipRecorder @ 0x32ad10 | (global)
 * CALLEE: RecordRelationshipWithPlayer @ 0x324460 | CPlayerRelationshipRecorder
 * CALLEE: LookAtInterestingEntities @ 0x6bd914 | CPedIntelligence
 * CALLEE: EndTimer @ 0x31ce20 | CLoadMonitor
 * TYPE: CPed * | CPed
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* PedIntelligence.cpp:4671
   DWARF DIE: de8e19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPedIntelligence * this) */

void __thiscall CPedIntelligence::Process(CPedIntelligence *this)

{
  bool bVar1;
  CPlayerRelationshipRecorder *this_00;
  CPed *this_01;
  
  CLoadMonitor::StartTimer(&g_LoadMonitor,ePedAI);
  CVehicleScanner::ScanForVehiclesInRange(&this->m_vehicleScanner,this->m_pPed);
  this_01 = this->m_pPed;
                    /* Begin: inline void ScanForPedsInRange(CPedScanner * this, CPed * ped) */
  bVar1 = CPed::IsAlive(this_01);
  if (bVar1) {
    CEntityScanner::ScanForEntitiesInRange(&(this->m_pedScanner).super_CEntityScanner,1,this_01);
  }
  CEventScanner::ScanForEvents(&this->m_eventScanner,this->m_pPed);
  CEventHandler::HandleEvents(&this->m_eventHandler);
  CTaskManager::ManageTasks(&this->m_taskManager);
  this_00 = GetPlayerRelationshipRecorder();
  CPlayerRelationshipRecorder::RecordRelationshipWithPlayer(this_00,this->m_pPed);
  LookAtInterestingEntities(this);
  CLoadMonitor::EndTimer(&g_LoadMonitor,ePedAI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd898` | **CALL** | `` | `(ram, 0x325b30, 8), (unique, 0x10000064, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6bd898` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd89c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 3 | `0x6bd89c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bd8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bd8a4` | **CALL** | `` | `(ram, 0x6b6564, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x6bd8a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 7 | `0x6bd8a8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bd8b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x6bd8b4` | **CBRANCH** | `` | `(ram, 0x6bd8c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6bd8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bd8c4` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x100000bc, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 12 | `0x6bd8c4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bd8cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 14 | `0x6bd8cc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bd8cc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bd8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bd8d4` | **CALL** | `` | `(ram, 0x6bbf94, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x6bd8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bd8dc` | **CALL** | `` | `(ram, 0x32ee60, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6bd8e4` | **CALL** | `` | `(ram, 0x32f6f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 21 | `0x6bd8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ad10, 8)` | Direct function call |
| 22 | `0x6bd8ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 23 | `0x6bd8ec` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bd8f0` | **CALL** | `` | `(ram, 0x324460, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6bd8f8` | **CALL** | `` | `(ram, 0x6bd914, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6bd910` | **CALL** | `` | `(ram, 0x31ce20, 8), (unique, 0x1000006c, 8), (const, 0x0, 4)` | Direct function call |
| 27 | `0x6bd910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x6bd910` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 39 | 58 | 19 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 89 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| this | (register, 0x4000, 8) | ? | — | 92 | 290 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd87c | — |
| block_1 | BlockNode | B1 | 0x6bd8b8 | — |
| block_2 | BlockNode | B2 | 0x6bd8c8 | — |
| stmt_0 | StmtNode | call | 0x6bd898 | 0 |
| expr_1 | ExprNode | None (ram, 0x325b30, 8), (unique, 0x10000064, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd898 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bd89c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd89c | 3 |
| expr_7 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bd8a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6bd8a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b6564, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6bd8a8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bd8a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6bd8b0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6bd8b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6bd8c8, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bd8b8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6bd8c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x100000bc, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x6bd8c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6bd8cc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bd8cc | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bd8cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bd8d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6bd8d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6bbf94, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bd8d8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6bd8dc | 19 |
| expr_39 | ExprNode | None (ram, 0x32ee60, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6bd8e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32f6f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6bd8e8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32ad10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6bd8ec | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bd8ec | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6bd8f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x324460, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6bd8f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x6bd914, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6bd910 | 26 |
| expr_53 | ExprNode | None (ram, 0x31ce20, 8), (unique, 0x1000006c, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x6bd910 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bd910 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd898 | (ram, 0x325b30, 8)((unique, 0x10000064, 8), (const, 0x0, 4)) |  | (ram, 0x325b30, 8), (unique, 0x10000064, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6bd898 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 2 | 0x6bd89c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 3 | 0x6bd89c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bd8a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 5 | 0x6bd8a4 | (ram, 0x6b6564, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6b6564, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x6bd8a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 7 | 0x6bd8a8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bd8b0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x6bd8b4 | if ((register, 0x4000, 1)) goto (ram, 0x6bd8c8, 1) |  | (ram, 0x6bd8c8, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6bd8b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 11 | 0x6bd8c4 | (ram, 0x6b5dd4, 8)((unique, 0x100000bc, 8), (const, 0x1, 4), (register, 0x40a0, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x100000bc, 8), (const, 0x1, 4), (regi... | inferred |
| 12 | 0x6bd8c4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000bc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6bd8cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 14 | 0x6bd8cc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6bd8cc | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bd8d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 17 | 0x6bd8d4 | (ram, 0x6bbf94, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6bbf94, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6bd8d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 19 | 0x6bd8dc | (ram, 0x32ee60, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee60, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6bd8e4 | (ram, 0x32f6f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32f6f0, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x6bd8e8 | (register, 0x4000, 8) = (ram, 0x32ad10, 8)() | (register, 0x4000, 8) | (ram, 0x32ad10, 8) | inferred |
| 22 | 0x6bd8ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 23 | 0x6bd8ec | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6bd8f0 | (ram, 0x324460, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x324460, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6bd8f8 | (ram, 0x6bd914, 8)((register, 0x4000, 8)) |  | (ram, 0x6bd914, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6bd910 | (ram, 0x31ce20, 8)((unique, 0x1000006c, 8), (const, 0x0, 4)) |  | (ram, 0x31ce20, 8), (unique, 0x1000006c, 8), (const, 0x0, 4) | inferred |
| 27 | 0x6bd910 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x6bd910 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd87c\n0x6bd8b4"]
    BB1["Block 1\n0x6bd8b8\n0x6bd8c4"]
    BB2["Block 2\n0x6bd8c8\n0x6bd910"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd87c | 0x6bd8b4 | 0 | 2 |
| 1 | 0x6bd8b8 | 0x6bd8c4 | 1 | 1 |
| 2 | 0x6bd8c8 | 0x6bd910 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd87c\n0x6bd8b7"]
    BB1["Block 1\n0x6bd8b8\n0x6bd8c7"]
    BB2["Block 2\n0x6bd8c8\n0x6bd913"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd87c | 0x6bd8b7 | 15 |
| 1 | 0x6bd8b8 | 0x6bd8c7 | 4 |
| 2 | 0x6bd8c8 | 0x6bd913 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325b30, 8) |
| call_arg | callee: (ram, 0x6b6564, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| call_arg | callee: (ram, 0x6bbf94, 8) |
| call_arg | callee: (ram, 0x32ee60, 8) |
| call_arg | callee: (ram, 0x32f6f0, 8) |
| call_arg | callee: (ram, 0x32ad10, 8) |
| call_arg | callee: (ram, 0x324460, 8) |
| call_arg | callee: (ram, 0x6bd914, 8) |
| call_arg | callee: (ram, 0x31ce20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    StartTimer_callee["StartTimer"]
    Process -->|"call"| StartTimer_callee
    ScanForVehiclesInRange_callee["ScanForVehiclesInRange"]
    Process -->|"call"| ScanForVehiclesInRange_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    Process -->|"call"| ScanForEntitiesInRange_callee
    ScanForEvents_callee["ScanForEvents"]
    Process -->|"call"| ScanForEvents_callee
    HandleEvents_callee["HandleEvents"]
    Process -->|"call"| HandleEvents_callee
    ManageTasks_callee["ManageTasks"]
    Process -->|"call"| ManageTasks_callee
    GetPlayerRelationshipRecorder_callee["GetPlayerRelationshipRecorder"]
    Process -->|"call"| GetPlayerRelationshipRecorder_callee
    RecordRelationshipWithPlayer_callee["RecordRelationshipWithPlayer"]
    Process -->|"call"| RecordRelationshipWithPlayer_callee
    LookAtInterestingEntities_callee["LookAtInterestingEntities"]
    Process -->|"call"| LookAtInterestingEntities_callee
    EndTimer_callee["EndTimer"]
    Process -->|"call"| EndTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x32e6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x325b30` | `0x6bd898` | No | Yes | StartTimer |
| `ScanForVehiclesInRange` | `CVehicleScanner` | `0x6b6564` | `0x6bd8a4` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6bd8b0` | No | Yes | IsAlive |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6bd8c4` | No | No |  |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` | `0x6bd8d4` | No | No |  |
| `HandleEvents` | `CEventHandler` | `0x32ee60` | `0x6bd8dc` | No | Yes | HandleEvents |
| `ManageTasks` | `CTaskManager` | `0x32f6f0` | `0x6bd8e4` | No | Yes | ManageTasks |
| `GetPlayerRelationshipRecorder` | `—` | `0x32ad10` | `0x6bd8e8` | No | Yes | GetPlayerRelationshipRecorder |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x324460` | `0x6bd8f0` | No | Yes | RecordRelationshipWithPlayer |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` | `0x6bd8f8` | No | No |  |
| `EndTimer` | `CLoadMonitor` | `0x31ce20` | `0x6bd910` | No | Yes | EndTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948420` | — | — | DATA | No | Yes |
| `0x32e6ec` | CPedIntelligence::Process | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbe0` | — | — | INDIRECTION | No | Yes |
| `0x8e67a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::Process | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

