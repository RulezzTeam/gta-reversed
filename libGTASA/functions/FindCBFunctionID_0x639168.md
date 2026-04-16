# Function: `FindCBFunctionID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639168` |
| **Signature** | `UInt8 FindCBFunctionID(CAnimBlendAssocationCallback F)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x639168` .. `0x639197` |

## Function Metadata

**Comment:**

NetMessages.cpp:2563
DWARF DIE: b86eab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639168
 * Signature: UInt8 FindCBFunctionID(CAnimBlendAssocationCallback F)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr
 */

/* NetMessages.cpp:2563
   DWARF DIE: b86eab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 FindCBFunctionID(CAnimBlendAssocationCallback F)

{
  bool bVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  lVar2 = 0;
  do {
    if (CBArray[lVar2] == F) goto LAB_00639194;
    bVar1 = lVar2 < 0x2c;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = 0;
LAB_00639194:
  return (UInt8)lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639174` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x639174` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x639178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x639178` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x639178` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x989cd8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x639178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x63917c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x639180` | **CBRANCH** | `` | `(ram, 0x639194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x639188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x63918c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 10 | `0x63918c` | **CBRANCH** | `` | `(ram, 0x639178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x63918c` | **COPY** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x639190` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x639194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x639194` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x639194` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 37 | 38 | 1 |
| lVar2 | (unique, 0x10000020, 8) | ? | — | 76 | 82 | 6 |
| lVar2 | (unique, 0x10000028, 8) | ? | — | 76 | 83 | 7 |
| lVar2 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 33 | 81 | 48 |
| lVar2 | (register, 0x4000, 8) | ? | — | 40 | 75 | 35 |
| F | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| F | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x639194 | SUBPIECE@0x639194 |
| lVar2 | (register, 0x4000, 8) | 0x639178 | PTRADD@0x639178, INT_ADD@0x639188, INT_SLESS@0x63918c, MULTIEQUAL@0x639194 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639168 | — |
| block_1 | BlockNode | B1 | 0x639178 | — |
| block_2 | BlockNode | B2 | 0x639184 | — |
| block_3 | BlockNode | B3 | 0x639190 | — |
| block_4 | BlockNode | B4 | 0x639194 | — |
| stmt_0 | StmtNode | assignment | 0x639174 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x639174 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x639178 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639178 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639178 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x989cd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639178 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x63917c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x639180 | 7 |
| expr_15 | ExprNode | None (ram, 0x639194, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x639188 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63918c | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x63918c | 10 |
| expr_21 | ExprNode | None (ram, 0x639178, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63918c | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x639190 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x639194 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x639194 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x639194 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639174 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x639174 | (unique, 0x10000020, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x639178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x639178 | (register, 0x4000, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8) | inferred |
| 4 | 0x639178 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x989cd8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x989cd8, 8) | inferred |
| 5 | 0x639178 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x63917c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x639180 | if ((register, 0x108, 1)) goto (ram, 0x639194, 1) |  | (ram, 0x639194, 1), (register, 0x108, 1) | inferred |
| 8 | 0x639188 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 9 | 0x63918c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x63918c | if ((unique, 0x2400, 1)) goto (ram, 0x639178, 1) |  | (ram, 0x639178, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x63918c | (unique, 0x10000028, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x639190 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x639194 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x639194 | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x639194 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x639168\n0x639174"]
    BB1["Block 1\n0x639178\n0x639180"]
    BB2["Block 2\n0x639184\n0x63918c"]
    BB3["Block 3\n0x639190\n0x639190"]
    BB4["Block 4\n0x639194\n0x639194"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639168 | 0x639174 | 0 | 1 |
| 1 | 0x639178 | 0x639180 | 2 | 2 |
| 2 | 0x639184 | 0x63918c | 1 | 2 |
| 3 | 0x639190 | 0x639190 | 1 | 1 |
| 4 | 0x639194 | 0x639194 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x639168\n0x639177"]
    BB1["Block 1\n0x639178\n0x639183"]
    BB2["Block 2\n0x639184\n0x63918f"]
    BB3["Block 3\n0x639190\n0x639193"]
    BB4["Block 4\n0x639194\n0x639197"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639168 | 0x639177 | 4 |
| 1 | 0x639178 | 0x639183 | 3 |
| 2 | 0x639184 | 0x63918f | 3 |
| 3 | 0x639190 | 0x639193 | 1 |
| 4 | 0x639194 | 0x639197 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | F | typedef CAnimBlendAssocationCallback ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab50` | — | — | INDIRECTION | No | Yes |
| `0x8d9768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | FindCBFunctionID | — | DATA | Yes | Yes |
