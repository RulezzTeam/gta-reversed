# Function: `GetNextPassengerToLeave`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::GetNextPassengerToLeave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702184` |
| **Signature** | `CPed * GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x702184` .. `0x7021bf` |

## Function Metadata

**Comment:**

TaskCar.cpp:4326
DWARF DIE: f02c25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702184
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: CPed * GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4326
   DWARF DIE: f02c25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait *
   this) */

CPed * __thiscall
CTaskComplexLeaveCarAsPassengerWait::GetNextPassengerToLeave
          (CTaskComplexLeaveCarAsPassengerWait *this)

{
  CPed *pCVar1;
  ulong uVar2;
  long lVar3;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pFirstPassenger@[???]
                       Unresolved local var: int N@[???] */
  uVar2 = (ulong)this->m_pTargetVehicle->m_nMaxPassengers;
  if (uVar2 == 0) {
    return (CPed *)0x0;
  }
  lVar3 = 0;
  do {
    pCVar1 = this->m_pTargetVehicle->pPassengers[lVar3];
    if (pCVar1 != (CPed *)0x0) {
      return pCVar1;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 < (long)uVar2);
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702184` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x702188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x702188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x702188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70218c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x70218c` | **CBRANCH** | `` | `(ram, 0x7021b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x702190` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x702198` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x702198` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x702198` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4050, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x702198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x70219c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x70219c` | **CBRANCH** | `` | `(ram, 0x7021bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7021a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x7021a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000040, 8)` | Signed integer less-than (<) |
| 16 | `0x7021a8` | **CBRANCH** | `` | `(ram, 0x702198, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7021a8` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x7021ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x7021b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x7021b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x7021b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x7021bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 25 | 65 | 40 |
| lVar3 | (register, 0x4048, 8) | ? | — | 25 | 73 | 48 |
| lVar3 | (register, 0x4048, 8) | ? | — | 7 | 65 | 58 |
| uVar2 | (register, 0x4040, 8) | ? | — | 4 | 74 | 70 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 44 | 25 |
| this | (register, 0x4000, 8) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x702198 | PTRADD@0x702198, INT_ADD@0x7021a0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702184 | — |
| block_1 | BlockNode | B1 | 0x7021b4 | — |
| block_2 | BlockNode | B2 | 0x702190 | — |
| block_3 | BlockNode | B3 | 0x702198 | — |
| block_4 | BlockNode | B4 | 0x7021bc | — |
| block_5 | BlockNode | B5 | 0x7021a0 | — |
| block_6 | BlockNode | B6 | 0x7021ac | — |
| stmt_0 | StmtNode | load | 0x702184 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702184 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x702188 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x702188 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x702188 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5ec, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70218c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x70218c | 6 |
| expr_13 | ExprNode | None (ram, 0x7021b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x702190 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x702198 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x702198 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702198 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4050, 8), (const, 0x5a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x702198 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x70219c | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70219c | 13 |
| expr_27 | ExprNode | None (ram, 0x7021bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7021a0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7021a8 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000040, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7021a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x702198, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7021a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7021ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7021b0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7021b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7021b8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7021bc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702184 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x702188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x702188 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x702188 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5ec, 8) | inferred |
| 5 | 0x70218c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70218c | if ((unique, 0x31600, 1)) goto (ram, 0x7021b4, 1) |  | (ram, 0x7021b4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x702190 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x702198 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x702198 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x702198 | (unique, 0x10000028, 8) = ptrsub((register, 0x4050, 8), (const, 0x5a8, 8)) | (unique, 0x10000028, 8) | (register, 0x4050, 8), (const, 0x5a8, 8) | inferred |
| 11 | 0x702198 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x70219c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70219c | if ((unique, 0x31400, 1)) goto (ram, 0x7021bc, 1) |  | (ram, 0x7021bc, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x7021a0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x7021a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000040, 8) | inferred |
| 16 | 0x7021a8 | if ((unique, 0x2400, 1)) goto (ram, 0x702198, 1) |  | (ram, 0x702198, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x7021a8 | (unique, 0x10000040, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x7021ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x7021b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7021b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x7021b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7021bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x702184\n0x70218c"]
    BB1["Block 1\n0x7021b4\n0x7021b8"]
    BB2["Block 2\n0x702190\n0x702194"]
    BB3["Block 3\n0x702198\n0x70219c"]
    BB4["Block 4\n0x7021bc\n0x7021bc"]
    BB5["Block 5\n0x7021a0\n0x7021a8"]
    BB6["Block 6\n0x7021ac\n0x7021b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702184 | 0x70218c | 0 | 2 |
| 1 | 0x7021b4 | 0x7021b8 | 1 | 0 |
| 2 | 0x702190 | 0x702194 | 1 | 1 |
| 3 | 0x702198 | 0x70219c | 2 | 2 |
| 4 | 0x7021bc | 0x7021bc | 1 | 0 |
| 5 | 0x7021a0 | 0x7021a8 | 1 | 2 |
| 6 | 0x7021ac | 0x7021b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x702184\n0x70218f"]
    BB1["Block 1\n0x702190\n0x702197"]
    BB2["Block 2\n0x702198\n0x70219f"]
    BB3["Block 3\n0x7021a0\n0x7021ab"]
    BB4["Block 4\n0x7021ac\n0x7021b3"]
    BB5["Block 5\n0x7021b4\n0x7021bb"]
    BB6["Block 6\n0x7021bc\n0x7021bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702184 | 0x70218f | 3 |
| 1 | 0x702190 | 0x702197 | 2 |
| 2 | 0x702198 | 0x70219f | 2 |
| 3 | 0x7021a0 | 0x7021ab | 3 |
| 4 | 0x7021ac | 0x7021b3 | 2 |
| 5 | 0x7021b4 | 0x7021bb | 2 |
| 6 | 0x7021bc | 0x7021bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880768` | — | — | INDIRECTION | No | Yes |
| `0x8f17d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
