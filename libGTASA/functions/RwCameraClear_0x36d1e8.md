# Function: `RwCameraClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d1e8` |
| **Signature** | `RwCamera * RwCameraClear(RwCamera * camera, RwRGBA * color, RwInt32 clearMode)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x36d1e8` .. `0x36d21f` |

## Function Metadata

**Comment:**

bacamera.cpp:1692
DWARF DIE: d3b8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d1e8
 * Signature: RwCamera * RwCameraClear(RwCamera * camera, RwRGBA * color, RwInt32 clearMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* bacamera.cpp:1692
   DWARF DIE: d3b8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraClear(RwCamera *camera,RwRGBA *color,RwInt32 clearMode)

{
  RwCamera *pRVar1;
  int iVar2;
  
                    /* Unresolved local var: RwStandardFunc CameraClearFunc@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x128))(camera,color,clearMode);
  pRVar1 = (RwCamera *)0x0;
  if (iVar2 != 0) {
    pRVar1 = camera;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d204` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0x128, 8)` | Integer addition |
| 1 | `0x36d204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36d204` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36d204` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 4 | `0x36d208` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x36d208` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36d210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x36d214` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x36d214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36d214` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x36d214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000e, 8), (unique, 0x10000016, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x36d214` | **COPY** | `(unique, 0x1000000e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x36d214` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x36d21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x36d21c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 26 | 84 | 58 |
| color | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| clearMode | (register, 0x4010, 4) | ? | — | 26 | 26 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 38 | 12 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 47 | 56 | 9 |
| pRVar1 | (unique, 0x1000000e, 8) | ? | — | 56 | 83 | 27 |
| pRVar1 | (unique, 0x10000016, 8) | ? | — | 56 | 84 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| color | RwRGBA * | 1 |
| clearMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x36d214 | COPY@0x36d214 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d1e8 | — |
| block_1 | BlockNode | B1 | 0x36d214 | — |
| block_2 | BlockNode | B2 | 0x36d214 | — |
| stmt_0 | StmtNode | assignment | 0x36d204 | 0 |
| expr_1 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0x128, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36d204 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36d204 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36d204 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36d208 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x36d208 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d210 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36d214 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x36d214 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d214 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d214 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36d214 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36d214 | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x36d21c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36d21c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d204 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (const, 0x128, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0x128, 8) | exact |
| 1 | 0x36d204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36d204 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36d204 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 4 | 0x36d208 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 5 | 0x36d208 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x36d210 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36d214 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x36d214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x36d214 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x36d214 | (unique, 0x3b500, 8) = phi((unique, 0x1000000e, 8), (unique, 0x10000016, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | inferred |
| 11 | 0x36d214 | (unique, 0x1000000e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000e, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x36d214 | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x36d21c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x36d21c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36d1e8\n0x36d214"]
    BB1["Block 1\n0x36d214\n0x36d214"]
    BB2["Block 2\n0x36d214\n0x36d21c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d1e8 | 0x36d214 | 0 | 2 |
| 1 | 0x36d214 | 0x36d214 | 1 | 1 |
| 2 | 0x36d214 | 0x36d21c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36d1e8\n0x36d21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d1e8 | 0x36d21f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | color | RwRGBA * |
| parameter | clearMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraClear["RwCameraClear"]
    RwCameraClear_caller["RwCameraClear"]
    RwCameraClear_caller --> RwCameraClear
    None_callee[""]
    RwCameraClear --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraClear` | `—` | `0x320220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36d208` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411c0` | — | — | DATA | No | Yes |
| `0x32022c` | RwCameraClear | — | COMPUTED_CALL | Yes | Yes |
| `0x868870` | — | — | INDIRECTION | No | Yes |
| `0x88ec28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraClear | — | WRITE | Yes | Yes |
