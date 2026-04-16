# Function: `ReserveCoverPointForPed`

> **Qualified Name:** `CCoverPoint::ReserveCoverPointForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6800` |
| **Signature** | `void ReserveCoverPointForPed(CCoverPoint * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCoverPoint` |
| **Class** | `CCoverPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6d6800` .. `0x6d683f` |

## Function Metadata

**Comment:**

cover.cpp:1201
DWARF DIE: e703b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReserveCoverPointForPed(CCoverPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6800
 * Qualified namespace: CCoverPoint
 * Class / struct (namespace): CCoverPoint
 * Signature: void ReserveCoverPointForPed(CCoverPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:1201
   DWARF DIE: e703b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReserveCoverPointForPed(CCoverPoint * this, CPed * pPed) */

void __thiscall CCoverPoint::ReserveCoverPointForPed(CCoverPoint *this,CPed *pPed)

{
  CPed **ppAddress;
  
  ppAddress = this->m_pPedsUsingThisCover;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if (*ppAddress == pPed) {
    return;
  }
  if (*ppAddress != (CPed *)0x0) {
    ppAddress = this->m_pPedsUsingThisCover + 1;
    if (*ppAddress == pPed) {
      return;
    }
    if (*ppAddress != (CPed *)0x0) {
      return;
    }
  }
  *ppAddress = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6808` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1 | `0x6d6808` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d680c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6d6810` | **CBRANCH** | `` | `(ram, 0x6d6828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d6814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d6814` | **CBRANCH** | `` | `(ram, 0x6d682c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d6818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6d6818` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6818` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d681c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6d6820` | **CBRANCH** | `` | `(ram, 0x6d6828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d6824` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6d6824` | **CBRANCH** | `` | `(ram, 0x6d6830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d6828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6d6828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6d6828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6d6830` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 17 | `0x6d6830` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d683c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8)` | Direct function call |
| 19 | `0x6d683c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x6d683c` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x6d683c` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 8 | 91 | 83 |
| this | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| ppAddress | (register, 0x4040, 8) | ? | — | 33 | 92 | 59 |
| ppAddress | (register, 0x4040, 8) | ? | — | 17 | 88 | 71 |
| ppAddress | (register, 0x4048, 8) | ? | — | 3 | 83 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CCoverPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (register, 0x4040, 8) | 0x6d6830 | STORE@0x6d6830, CAST@0x6d683c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6800 | — |
| block_1 | BlockNode | B1 | 0x6d6828 | — |
| block_2 | BlockNode | B2 | 0x6d6814 | — |
| block_3 | BlockNode | B3 | 0x6d6818 | — |
| block_4 | BlockNode | B4 | 0x6d6828 | — |
| block_5 | BlockNode | B5 | 0x6d6824 | — |
| block_6 | BlockNode | B6 | 0x6d6828 | — |
| block_7 | BlockNode | B7 | 0x6d6830 | — |
| stmt_0 | StmtNode | load | 0x6d6808 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6808 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d680c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6d6810 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d6828, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6814 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d6814 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d682c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d6818 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6818 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6818 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d681c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d6820 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d6828, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6824 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d6824 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d6830, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6d6828 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6d6828 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6d6828 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6d6830 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6830 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6d683c | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6d683c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d683c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d683c | 21 |
| expr_43 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6808 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 1 | 0x6d6808 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6d680c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6d6810 | if ((register, 0x108, 1)) goto (ram, 0x6d6828, 1) |  | (ram, 0x6d6828, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d6814 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d6814 | if ((unique, 0x31600, 1)) goto (ram, 0x6d682c, 1) |  | (ram, 0x6d682c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d6818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6d6818 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d6818 | (register, 0x4040, 8) = ptradd((unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6d681c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6d6820 | if ((register, 0x108, 1)) goto (ram, 0x6d6828, 1) |  | (ram, 0x6d6828, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6d6824 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d6824 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6830, 1) |  | (ram, 0x6d6830, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6d6828 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6d6828 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6d6828 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6d6830 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 17 | 0x6d6830 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x6d683c | (ram, 0x325aa0, 8)((unique, 0x1000003d, 8), (unique, 0x10000045, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | inferred |
| 19 | 0x6d683c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x6d683c | (unique, 0x1000003d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x6d683c | (unique, 0x10000045, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6800\n0x6d6810"]
    BB1["Block 1\n0x6d6828\n0x6d6828"]
    BB2["Block 2\n0x6d6814\n0x6d6814"]
    BB3["Block 3\n0x6d6818\n0x6d6820"]
    BB4["Block 4\n0x6d6828\n0x6d6828"]
    BB5["Block 5\n0x6d6824\n0x6d6824"]
    BB6["Block 6\n0x6d6828\n0x6d6828"]
    BB7["Block 7\n0x6d6830\n0x6d683c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6800 | 0x6d6810 | 0 | 2 |
| 1 | 0x6d6828 | 0x6d6828 | 1 | 0 |
| 2 | 0x6d6814 | 0x6d6814 | 1 | 2 |
| 3 | 0x6d6818 | 0x6d6820 | 1 | 2 |
| 4 | 0x6d6828 | 0x6d6828 | 1 | 0 |
| 5 | 0x6d6824 | 0x6d6824 | 1 | 2 |
| 6 | 0x6d6828 | 0x6d6828 | 1 | 0 |
| 7 | 0x6d6830 | 0x6d683c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6800\n0x6d6813"]
    BB1["Block 1\n0x6d6814\n0x6d6817"]
    BB2["Block 2\n0x6d6818\n0x6d6823"]
    BB3["Block 3\n0x6d6824\n0x6d6827"]
    BB4["Block 4\n0x6d6828\n0x6d682b"]
    BB5["Block 5\n0x6d682c\n0x6d682f"]
    BB6["Block 6\n0x6d6830\n0x6d683f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6800 | 0x6d6813 | 5 |
| 1 | 0x6d6814 | 0x6d6817 | 1 |
| 2 | 0x6d6818 | 0x6d6823 | 3 |
| 3 | 0x6d6824 | 0x6d6827 | 1 |
| 4 | 0x6d6828 | 0x6d682b | 1 |
| 5 | 0x6d682c | 0x6d682f | 1 |
| 6 | 0x6d6830 | 0x6d683f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CCoverPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReserveCoverPointForPed["ReserveCoverPointForPed"]
    RegisterReference_callee["RegisterReference"]
    ReserveCoverPointForPed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d683c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e9a8` | — | — | INDIRECTION | No | Yes |
| `0x8e9f48` | — | — | DATA | No | Yes |

## Class Context: `CCoverPoint`

```mermaid
classDiagram
    class CCoverPoint {
        Int8 m_Type
        Int8 m_Usage
        UInt8 m_CoverDirection
        CVector m_Coors
        CEntity * m_pEntity
        ReleaseCoverPointForPed()
        CanAccomodateAnotherPed()
        ReserveCoverPointForPed()
        ReleaseCoverPointForPed()
    }
    note "No inheritance relations found"
```

