# Function: `GetPedsBopInfo`

> **Qualified Name:** `CTaskSimpleCarDrive::GetPedsBopInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705d30` |
| **Signature** | `void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed, int32 * startTime, int32 * bopPhase)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x705d30` .. `0x705d73` |

## Function Metadata

**Comment:**

TaskCar.cpp:6849
DWARF DIE: f07366
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed, int32 * startTime, int32 * bopPhase)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705d30
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed, int32 * startTime, int32 * bopPhase)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: int32 * | int32
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6849
   DWARF DIE: f07366
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed, int32 *
   startTime, int32 * bopPhase) */

void __thiscall
CTaskSimpleCarDrive::GetPedsBopInfo
          (CTaskSimpleCarDrive *this,CPed *pPed,int32 *startTime,int32 *bopPhase)

{
  CTask *pCVar1;
  
                    /* Unresolved local var: CTaskSimpleCarDrive * pTaskDrive@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar1 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x2c5);
  if (pCVar1 != (CTask *)0x0) {
    *bopPhase = *(int32 *)((long)&pCVar1[3].m_pParent + 4);
    *startTime = *(int32 *)((long)&pCVar1[3]._vptr_CTask + 4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x705d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x705d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x705d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 4 | `0x705d54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x705d54` | **CBRANCH** | `` | `(ram, 0x705d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x705d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x705d58` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x705d58` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x705d58` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Integer addition |
| 10 | `0x705d58` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 11 | `0x705d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 12 | `0x705d5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x705d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x705d60` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x705d60` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x705d60` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x705d60` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 18 | `0x705d60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 19 | `0x705d64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x705d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| startTime | (register, 0x4010, 8) | ? | — | 44 | 44 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 85 | 85 | 0 |
| bopPhase | (register, 0x4018, 8) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 90 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| startTime | int32 * | 1 |
| pPed | CPed * | 1 |
| bopPhase | int32 * | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705d30 | — |
| block_1 | BlockNode | B1 | 0x705d58 | — |
| block_2 | BlockNode | B2 | 0x705d68 | — |
| stmt_0 | StmtNode | load | 0x705d3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x705d3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x705d4c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x705d50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_8 | StmtNode | assignment | 0x705d54 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x705d54 | 5 |
| expr_11 | ExprNode | None (ram, 0x705d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x705d58 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x705d58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x705d58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x705d58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x705d58 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x705d58 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_24 | StmtNode | store | 0x705d5c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x705d60 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x705d60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x705d60 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x705d60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x705d60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x705d60 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_38 | StmtNode | store | 0x705d64 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | return | 0x705d70 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x705d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x705d4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x705d50 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 4 | 0x705d54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x705d54 | if ((unique, 0x31600, 1)) goto (ram, 0x705d68, 1) |  | (ram, 0x705d68, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x705d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x705d58 | (unique, 0x1000001a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 8 | 0x705d58 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x705d58 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x4, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | exact |
| 10 | 0x705d58 | (unique, 0x1000004a, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8) | inferred |
| 11 | 0x705d58 | (unique, 0xc000, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8) | inferred |
| 12 | 0x705d5c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x705d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x705d60 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x705d60 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 16 | 0x705d60 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x4, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | exact |
| 17 | 0x705d60 | (unique, 0x1000005a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8) | inferred |
| 18 | 0x705d60 | (unique, 0xc000, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8) | inferred |
| 19 | 0x705d64 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x705d70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x705d30\n0x705d54"]
    BB1["Block 1\n0x705d58\n0x705d64"]
    BB2["Block 2\n0x705d68\n0x705d70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705d30 | 0x705d54 | 0 | 2 |
| 1 | 0x705d58 | 0x705d64 | 1 | 1 |
| 2 | 0x705d68 | 0x705d70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x705d30\n0x705d57"]
    BB1["Block 1\n0x705d58\n0x705d67"]
    BB2["Block 2\n0x705d68\n0x705d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705d30 | 0x705d57 | 10 |
| 1 | 0x705d58 | 0x705d67 | 4 |
| 2 | 0x705d68 | 0x705d73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | startTime | int32 * |
| parameter | pPed | CPed * |
| parameter | bopPhase | int32 * |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPedsBopInfo["GetPedsBopInfo"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetPedsBopInfo -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705d50` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809b0` | — | — | INDIRECTION | No | Yes |
| `0x8f20e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::GetPedsBopInfo | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
