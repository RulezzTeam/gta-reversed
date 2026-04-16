# Function: `DoTidyUp`

> **Qualified Name:** `CTaskGoToVehicleAndLean::DoTidyUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e734` |
| **Signature** | `void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x72e734` .. `0x72e767` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3717
DWARF DIE: f9de09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e734
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3717
   DWARF DIE: f9de09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */

void __thiscall CTaskGoToVehicleAndLean::DoTidyUp(CTaskGoToVehicleAndLean *this,CPed *pPed)

{
  CTask *pCVar1;
  CVehicle *pCVar2;
  
  pCVar2 = this->m_pVehicle;
  if (pCVar2 != (CVehicle *)0x0) {
    pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xfffeffffffffffff);
  }
  pCVar1 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar1 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0072e760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pCVar1->_vptr_CTask[7])(pCVar1,pPed,2,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72e734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72e738` | **CBRANCH** | `` | `(ram, 0x72e748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72e73c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72e73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72e740` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000004b, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 7 | `0x72e740` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 8 | `0x72e744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 9 | `0x72e744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72e744` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11 | `0x72e748` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72e748` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72e748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72e74c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x72e74c` | **CBRANCH** | `` | `(ram, 0x72e764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72e750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 17 | `0x72e750` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72e75c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72e75c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x72e760` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x72e760` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 22 | `0x72e764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| this | (register, 0x4000, 8) | ? | — | 42 | 45 | 3 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 10 | 47 | 37 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 44 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e734 | — |
| block_1 | BlockNode | B1 | 0x72e73c | — |
| block_2 | BlockNode | B2 | 0x72e748 | — |
| block_3 | BlockNode | B3 | 0x72e764 | — |
| block_4 | BlockNode | B4 | 0x72e750 | — |
| stmt_0 | StmtNode | load | 0x72e734 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e734 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e738 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72e738 | 3 |
| expr_7 | ExprNode | None (ram, 0x72e748, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72e73c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e73c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e740 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004b, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e740 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | store | 0x72e744 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72e744 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e744 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72e748 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e748 | 12 |
| expr_25 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72e748 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e74c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x72e74c | 15 |
| expr_31 | ExprNode | None (ram, 0x72e764, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x72e750 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e750 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72e75c | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e75c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x72e760 | 20 |
| expr_41 | ExprNode | None (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_42 | StmtNode | return | 0x72e760 | 21 |
| expr_43 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | return | 0x72e764 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72e734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72e738 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72e738 | if ((unique, 0x31600, 1)) goto (ram, 0x72e748, 1) |  | (ram, 0x72e748, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72e73c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72e73c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 6 | 0x72e740 | (register, 0x4048, 8) = int_and((unique, 0x1000004b, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x1000004b, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 7 | 0x72e740 | (unique, 0x1000004b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000004b, 8) | (register, 0x4048, 8) | inferred |
| 8 | 0x72e744 | *((unique, 0xc200, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | exact |
| 9 | 0x72e744 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 10 | 0x72e744 | (unique, 0x10000053, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000053, 8) | (register, 0x4048, 8) | inferred |
| 11 | 0x72e748 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72e748 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72e748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x10, 8) | inferred |
| 14 | 0x72e74c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72e74c | if ((unique, 0x31600, 1)) goto (ram, 0x72e764, 1) |  | (ram, 0x72e764, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x72e750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 17 | 0x72e750 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72e75c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72e75c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x72e760 | (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 21 | 0x72e760 | return  |  | (const, 0x1, 4) | inferred |
| 22 | 0x72e764 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x72e734\n0x72e738"]
    BB1["Block 1\n0x72e73c\n0x72e744"]
    BB2["Block 2\n0x72e748\n0x72e74c"]
    BB3["Block 3\n0x72e764\n0x72e764"]
    BB4["Block 4\n0x72e750\n0x72e760"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e734 | 0x72e738 | 0 | 2 |
| 1 | 0x72e73c | 0x72e744 | 1 | 1 |
| 2 | 0x72e748 | 0x72e74c | 2 | 2 |
| 3 | 0x72e764 | 0x72e764 | 1 | 0 |
| 4 | 0x72e750 | 0x72e760 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x72e734\n0x72e73b"]
    BB1["Block 1\n0x72e73c\n0x72e747"]
    BB2["Block 2\n0x72e748\n0x72e74f"]
    BB3["Block 3\n0x72e750\n0x72e763"]
    BB4["Block 4\n0x72e764\n0x72e767"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e734 | 0x72e73b | 2 |
| 1 | 0x72e73c | 0x72e747 | 3 |
| 2 | 0x72e748 | 0x72e74f | 2 |
| 3 | 0x72e750 | 0x72e763 | 5 |
| 4 | 0x72e764 | 0x72e767 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoTidyUp["DoTidyUp"]
    None_callee[""]
    DoTidyUp --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x72e760` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825a0` | — | — | INDIRECTION | No | Yes |
| `0x8f9388` | — | — | DATA | No | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
