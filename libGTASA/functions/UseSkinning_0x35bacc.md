# Function: `UseSkinning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bacc` |
| **Signature** | `bool UseSkinning(RpGeometry * geometry)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x35bacc` .. `0x35bb1b` |

## Function Metadata

**Comment:**

skinmbr.cpp:28
DWARF DIE: 895e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bacc
 * Signature: bool UseSkinning(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * TYPE: bool | bool
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpGeometry * | RpGeometry
 */

/* skinmbr.cpp:28
   DWARF DIE: 895e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool UseSkinning(RpGeometry *geometry)

{
  bool bVar1;
  RpSkin *pRVar2;
  
                    /* Unresolved local var: RpSkin * skin@[???] */
  pRVar2 = RpSkinGeometryGetSkin(geometry);
  bVar1 = false;
  if (pRVar2 != (RpSkin *)0x0) {
    if (RQMaxBones < (int)(pRVar2->boneData).numBones) {
      return false;
    }
    bVar1 = UseGpuSkinning != 0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x35bad4` | **INDIRECT** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35bad4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35bad8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x35bad8` | **CBRANCH** | `` | `(ram, 0x35bb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35bad8` | **COPY** | `(unique, 0x10000013, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x35bae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 7 | `0x35bae0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35bae0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35baf0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x996140, 4), (unique, 0x1000002b, 4)` | Signed integer less-than (<) |
| 10 | `0x35baf0` | **CBRANCH** | `` | `(ram, 0x35bb00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35baf0` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x35bafc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x35bafc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x35bafc` | **COPY** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4)` | Direct copy/assignment of a value |
| 15 | `0x35bafc` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |
| 16 | `0x35bb0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9521e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35bb14` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000013, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x35bb18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x35bb18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 20 | `0x35bb18` | **COPY** | `(ram, 0x9521e4, 4)` | `(ram, 0x9521e4, 4)` | Direct copy/assignment of a value |
| 21 | `0x35bb18` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000013, 1) | ? | — | 132 | 133 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 54 | 132 | 78 |
| bVar1 | (register, 0x4000, 1) | ? | — | 99 | 132 | 33 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 8 | 134 | 126 |
| geometry | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x35bb14 | COPY@0x35bb18 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bacc | — |
| block_1 | BlockNode | B1 | 0x35badc | — |
| block_2 | BlockNode | B2 | 0x35bb00 | — |
| block_3 | BlockNode | B3 | 0x35bb14 | — |
| block_4 | BlockNode | B4 | 0x35baf4 | — |
| stmt_0 | StmtNode | call | 0x35bad4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35bad4 | 1 |
| expr_3 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35bad4 | 2 |
| expr_5 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35bad8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35bad8 | 4 |
| expr_9 | ExprNode | None (ram, 0x35bb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bad8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x35bae0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bae0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35bae0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35baf0 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (ram, 0x996140, 4), (unique, 0x1000002b, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35baf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x35bb00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35baf0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | return | 0x35bafc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35bafc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35bafc | 14 |
| expr_29 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35bafc | 15 |
| expr_31 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35bb0c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0x9521e4, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35bb14 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (unique, 0x10000013, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x35bb18 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bb18 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x35bb18 | 20 |
| expr_41 | ExprNode | (ram, 0x9521e4, 4) (ram, 0x9521e4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35bb18 | 21 |
| expr_43 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bad4 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x35bad4 | (ram, 0x9521e4, 4) = indirect((ram, 0x9521e4, 4), (const, 0x8, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4), (const, 0x8, 4) | inferred |
| 2 | 0x35bad4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x8, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x8, 4) | inferred |
| 3 | 0x35bad8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35bad8 | if ((unique, 0x31600, 1)) goto (ram, 0x35bb14, 1) |  | (ram, 0x35bb14, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35bad8 | (unique, 0x10000013, 1) = copy((const, 0x0, 1)) | (unique, 0x10000013, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x35bae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 7 | 0x35bae0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35bae0 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35baf0 | (unique, 0x2b00, 1) = int_sless((ram, 0x996140, 4), (unique, 0x1000002b, 4)) | (unique, 0x2b00, 1) | (ram, 0x996140, 4), (unique, 0x1000002b, 4) | inferred |
| 10 | 0x35baf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x35bb00, 1) |  | (ram, 0x35bb00, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x35baf0 | (unique, 0x1000002b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000002b, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x35bafc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x35bafc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x35bafc | (ram, 0x9521e4, 4) = copy((ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4) | inferred |
| 15 | 0x35bafc | (ram, 0x996140, 4) = copy((ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4) | inferred |
| 16 | 0x35bb0c | (register, 0x108, 1) = int_notequal((ram, 0x9521e4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9521e4, 4), (const, 0x0, 4) | inferred |
| 17 | 0x35bb14 | (register, 0x4000, 1) = phi((unique, 0x10000013, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x10000013, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35bb18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x35bb18 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x35bb18 | (ram, 0x9521e4, 4) = copy((ram, 0x9521e4, 4)) | (ram, 0x9521e4, 4) | (ram, 0x9521e4, 4) | inferred |
| 21 | 0x35bb18 | (ram, 0x996140, 4) = copy((ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35bacc\n0x35bad8"]
    BB1["Block 1\n0x35badc\n0x35baf0"]
    BB2["Block 2\n0x35bb00\n0x35bb10"]
    BB3["Block 3\n0x35bb14\n0x35bb18"]
    BB4["Block 4\n0x35baf4\n0x35bafc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bacc | 0x35bad8 | 0 | 2 |
| 1 | 0x35badc | 0x35baf0 | 1 | 2 |
| 2 | 0x35bb00 | 0x35bb10 | 1 | 1 |
| 3 | 0x35bb14 | 0x35bb18 | 2 | 0 |
| 4 | 0x35baf4 | 0x35bafc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35bacc\n0x35badb"]
    BB1["Block 1\n0x35badc\n0x35baf3"]
    BB2["Block 2\n0x35baf4\n0x35baff"]
    BB3["Block 3\n0x35bb00\n0x35bb13"]
    BB4["Block 4\n0x35bb14\n0x35bb1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bacc | 0x35badb | 4 |
| 1 | 0x35badc | 0x35baf3 | 6 |
| 2 | 0x35baf4 | 0x35baff | 3 |
| 3 | 0x35bb00 | 0x35bb13 | 5 |
| 4 | 0x35bb14 | 0x35bb1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UseSkinning["UseSkinning"]
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    UseSkinning -->|"call"| RpSkinGeometryGetSkin_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x35bad4` | No | Yes | RpSkinGeometryGetSkin |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867f18` | — | — | INDIRECTION | No | Yes |
| `0x88c798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | UseSkinning | — | WRITE | Yes | Yes |
