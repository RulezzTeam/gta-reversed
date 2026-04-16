# Function: `AnnoyPlayerPed`

> **Qualified Name:** `CPlayerPed::AnnoyPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7a74` |
| **Signature** | `void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c7a74` .. `0x6c7aa7` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4109
DWARF DIE: e1dd72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7a74
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char | char
 * TYPE: CPedStats * | CPedStats
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4109
   DWARF DIE: e1dd72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees) */

void __thiscall CPlayerPed::AnnoyPlayerPed(CPlayerPed *this,bool bUsingVees)

{
  CPedStats *pCVar1;
  char cVar2;
  
  pCVar1 = (this->super_CPed).m_pPedStats;
  cVar2 = pCVar1->m_nTemper;
  if ((cVar2 < '4') || ((cVar2 < '7' && (bUsingVees)))) {
    cVar2 = cVar2 + '\x01';
  }
  else {
    if (!bUsingVees) {
      return;
    }
    cVar2 = '.';
  }
  pCVar1->m_nTemper = cVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c7a74` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7a78` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6c7a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c7a80` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x34, 1)` | Signed integer less-than (<) |
| 6 | `0x6c7a80` | **CBRANCH** | `` | `(ram, 0x6c7a90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c7a88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x37, 1)` | Signed integer less-than (<) |
| 8 | `0x6c7a88` | **CBRANCH** | `` | `(ram, 0x6c7a9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6c7a8c` | **CBRANCH** | `` | `(ram, 0x6c7a9c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c7a90` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer addition |
| 11 | `0x6c7a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 12 | `0x6c7a94` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6c7a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c7a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6c7a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6c7a9c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6c7a9c` | **CBRANCH** | `` | `(ram, 0x6c7a98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6c7aa0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2e, 1)` | Direct copy/assignment of a value |
| 19 | `0x6c7aa4` | **BRANCH** | `` | `(ram, 0x6c7a94, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x22f00, 1) | ? | — | 40 | 150 | 110 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 3 | 40 | 37 |
| cVar2 | (register, 0x4048, 1) | ? | — | 46 | 150 | 104 |
| cVar2 | (register, 0x4048, 1) | ? | — | 149 | 150 | 1 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 158 | 157 |
| bUsingVees | (register, 0x4008, 1) | ? | — | 36 | 51 | 15 |
| this | (register, 0x4000, 8) | ? | — | 155 | 155 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUsingVees | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (register, 0x4048, 1) | 0x6c7a94 | STORE@0x6c7a94 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7a74 | — |
| block_1 | BlockNode | B1 | 0x6c7a84 | — |
| block_2 | BlockNode | B2 | 0x6c7a8c | — |
| block_3 | BlockNode | B3 | 0x6c7a90 | — |
| block_4 | BlockNode | B4 | 0x6c7a9c | — |
| block_5 | BlockNode | B5 | 0x6c7a98 | — |
| block_6 | BlockNode | B6 | 0x6c7aa0 | — |
| block_7 | BlockNode | B7 | 0x6c7a94 | — |
| stmt_0 | StmtNode | load | 0x6c7a74 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7a74 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7a74 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8), (const, 0x728, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c7a78 | 3 |
| expr_7 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c7a78 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x25, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7a80 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4ab00, 1), (const, 0x34, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6c7a80 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c7a90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7a88 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x37, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6c7a88 | 8 |
| expr_17 | ExprNode | None (ram, 0x6c7a9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6c7a8c | 9 |
| expr_19 | ExprNode | None (ram, 0x6c7a9c, 1), (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7a90 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6c7a94 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7a94 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 1) (unique, 0x22f00, 1), (register, 0x4048, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c7a94 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x25, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6c7a98 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6c7a98 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7a9c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6c7a9c | 17 |
| expr_35 | ExprNode | None (ram, 0x6c7a98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7aa0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 1) (const, 0x2e, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6c7aa4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6c7a94, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c7a74 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8), (const, 0x728, 8) | inferred |
| 3 | 0x6c7a78 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6c7a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x25, 8) | inferred |
| 5 | 0x6c7a80 | (unique, 0x2b00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x34, 1)) | (unique, 0x2b00, 1) | (unique, 0x4ab00, 1), (const, 0x34, 1) | inferred |
| 6 | 0x6c7a80 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c7a90, 1) |  | (ram, 0x6c7a90, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x6c7a88 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x37, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x37, 1) | inferred |
| 8 | 0x6c7a88 | if ((unique, 0x2800, 1)) goto (ram, 0x6c7a9c, 1) |  | (ram, 0x6c7a9c, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x6c7a8c | if ((register, 0x4008, 1)) goto (ram, 0x6c7a9c, 1) |  | (ram, 0x6c7a9c, 1), (register, 0x4008, 1) | inferred |
| 10 | 0x6c7a90 | (unique, 0x22f00, 1) = (unique, 0x4ab00, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | exact |
| 11 | 0x6c7a94 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 12 | 0x6c7a94 | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (register, 0x4048, 1) | inferred |
| 13 | 0x6c7a94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x25, 8) | inferred |
| 14 | 0x6c7a98 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6c7a98 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6c7a9c | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 17 | 0x6c7a9c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7a98, 1) |  | (ram, 0x6c7a98, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6c7aa0 | (register, 0x4048, 1) = copy((const, 0x2e, 1)) | (register, 0x4048, 1) | (const, 0x2e, 1) | inferred |
| 19 | 0x6c7aa4 | branch((ram, 0x6c7a94, 1)) |  | (ram, 0x6c7a94, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a74\n0x6c7a80"]
    BB1["Block 1\n0x6c7a84\n0x6c7a88"]
    BB2["Block 2\n0x6c7a8c\n0x6c7a8c"]
    BB3["Block 3\n0x6c7a90\n0x6c7a90"]
    BB4["Block 4\n0x6c7a9c\n0x6c7a9c"]
    BB5["Block 5\n0x6c7a98\n0x6c7a98"]
    BB6["Block 6\n0x6c7aa0\n0x6c7aa4"]
    BB7["Block 7\n0x6c7a94\n0x6c7a98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7a74 | 0x6c7a80 | 0 | 2 |
| 1 | 0x6c7a84 | 0x6c7a88 | 1 | 2 |
| 2 | 0x6c7a8c | 0x6c7a8c | 1 | 2 |
| 3 | 0x6c7a90 | 0x6c7a90 | 2 | 1 |
| 4 | 0x6c7a9c | 0x6c7a9c | 2 | 2 |
| 5 | 0x6c7a98 | 0x6c7a98 | 1 | 0 |
| 6 | 0x6c7aa0 | 0x6c7aa4 | 1 | 1 |
| 7 | 0x6c7a94 | 0x6c7a98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a74\n0x6c7a83"]
    BB1["Block 1\n0x6c7a84\n0x6c7a8b"]
    BB2["Block 2\n0x6c7a8c\n0x6c7a8f"]
    BB3["Block 3\n0x6c7a90\n0x6c7a93"]
    BB4["Block 4\n0x6c7a94\n0x6c7a97"]
    BB5["Block 5\n0x6c7a98\n0x6c7a9b"]
    BB6["Block 6\n0x6c7a9c\n0x6c7a9f"]
    BB7["Block 7\n0x6c7aa0\n0x6c7aa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7a74 | 0x6c7a83 | 4 |
| 1 | 0x6c7a84 | 0x6c7a8b | 2 |
| 2 | 0x6c7a8c | 0x6c7a8f | 1 |
| 3 | 0x6c7a90 | 0x6c7a93 | 1 |
| 4 | 0x6c7a94 | 0x6c7a97 | 1 |
| 5 | 0x6c7a98 | 0x6c7a9b | 1 |
| 6 | 0x6c7a9c | 0x6c7a9f | 1 |
| 7 | 0x6c7aa0 | 0x6c7aa7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUsingVees | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AnnoyPlayerPed["AnnoyPlayerPed"]
    AnnoyPlayerPed_caller["AnnoyPlayerPed"]
    AnnoyPlayerPed_caller --> AnnoyPlayerPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f90` | — | — | DATA | No | Yes |
| `0x32ddcc` | CPlayerPed::AnnoyPlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e188` | — | — | INDIRECTION | No | Yes |
| `0x8e7df0` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
