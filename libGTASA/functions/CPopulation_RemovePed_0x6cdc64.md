# Function: `RemovePed`

> **Qualified Name:** `CPopulation::RemovePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cdc64` |
| **Signature** | `void RemovePed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6cdc64` .. `0x6cdc9f` |

## Function Metadata

**Comment:**

Population.cpp:2150
DWARF DIE: e4140e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cdc64
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemovePed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:2150
   DWARF DIE: e4140e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::RemovePed(CPed *pPed)

{
  CWorld::Remove((CEntity *)pPed);
  if (pPed != (CPed *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006cdc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cdc74` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x6cdc74` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6cdc78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6cdc78` | **CBRANCH** | `` | `(ram, 0x6cdc94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6cdc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 5 | `0x6cdc7c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6cdc7c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cdc7c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6cdc7c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6cdc88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6cdc88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6cdc90` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6cdc90` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 13 | `0x6cdc9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 19 | 85 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cdc64 | — |
| block_1 | BlockNode | B1 | 0x6cdc94 | — |
| block_2 | BlockNode | B2 | 0x6cdc7c | — |
| stmt_0 | StmtNode | call | 0x6cdc74 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cdc74 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cdc78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6cdc78 | 3 |
| expr_7 | ExprNode | None (ram, 0x6cdc94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6cdc7c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cdc7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cdc7c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cdc7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cdc7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6cdc88 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cdc88 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6cdc90 | 11 |
| expr_23 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6cdc90 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6cdc9c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cdc74 | (ram, 0x32e6a0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x6cdc74 | (unique, 0x1000003b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6cdc78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6cdc78 | if ((unique, 0x31600, 1)) goto (ram, 0x6cdc94, 1) |  | (ram, 0x6cdc94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6cdc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 5 | 0x6cdc7c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6cdc7c | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6cdc7c | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6cdc7c | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6cdc88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6cdc88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6cdc90 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6cdc90 | return  |  | (const, 0x1, 4) | inferred |
| 13 | 0x6cdc9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdc64\n0x6cdc78"]
    BB1["Block 1\n0x6cdc94\n0x6cdc9c"]
    BB2["Block 2\n0x6cdc7c\n0x6cdc90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cdc64 | 0x6cdc78 | 0 | 2 |
| 1 | 0x6cdc94 | 0x6cdc9c | 1 | 0 |
| 2 | 0x6cdc7c | 0x6cdc90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdc64\n0x6cdc7b"]
    BB1["Block 1\n0x6cdc7c\n0x6cdc93"]
    BB2["Block 2\n0x6cdc94\n0x6cdc9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cdc64 | 0x6cdc7b | 6 |
| 1 | 0x6cdc7c | 0x6cdc93 | 6 |
| 2 | 0x6cdc94 | 0x6cdc9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePed["RemovePed"]
    RemovePed_caller["RemovePed"]
    RemovePed_caller --> RemovePed
    Remove_callee["Remove"]
    RemovePed -->|"call"| Remove_callee
    None_callee[""]
    RemovePed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePed` | `CPopulation` | `0x321190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cdc74` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6cdc90` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941978` | — | — | DATA | No | Yes |
| `0x32119c` | CPopulation::RemovePed | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e3d0` | — | — | INDIRECTION | No | Yes |
| `0x8e8740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPopulation::RemovePed | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

