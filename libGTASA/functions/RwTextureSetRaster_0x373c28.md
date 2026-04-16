# Function: `RwTextureSetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373c28` |
| **Signature** | `RwTexture * RwTextureSetRaster(RwTexture * texture, RwRaster * raster)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x373c28` .. `0x373c77` |

## Function Metadata

**Comment:**

batextur.cpp:1560
DWARF DIE: f212a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373c28
 * Signature: RwTexture * RwTextureSetRaster(RwTexture * texture, RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 */

/* batextur.cpp:1560
   DWARF DIE: f212a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureSetRaster(RwTexture *texture,RwRaster *raster)

{
  int iVar1;
  RwTexture *pRVar2;
  
  if (raster == (RwRaster *)0x0) {
    texture->raster = (RwRaster *)0x0;
    pRVar2 = texture;
  }
  else {
    iVar1 = (**(code **)((long)RwEngineInstance + 0xc0))(texture,raster,0);
    pRVar2 = (RwTexture *)0x0;
    if (iVar1 != 0) {
      pRVar2 = texture;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x373c38` | **CBRANCH** | `` | `(ram, 0x373c64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x373c50` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0xc0, 8)` | Integer addition |
| 3 | `0x373c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x373c50` | **CAST** | `(unique, 0x10000036, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x373c50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 6 | `0x373c54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7 | `0x373c54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x373c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x373c5c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x373c5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x373c5c` | **COPY** | `(unique, 0x1000001e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x373c5c` | **COPY** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x373c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x373c64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x373c64` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x373c64` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x373c68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000016, 8), (unique, 0x1000001e, 8), (unique, 0x10000026...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x373c68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x373c6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x373c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x373c74` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| pRVar2 | (unique, 0x10000016, 8) | ? | — | 103 | 119 | 16 |
| pRVar2 | (unique, 0x1000001e, 8) | ? | — | 103 | 120 | 17 |
| pRVar2 | (unique, 0x10000026, 8) | ? | — | 103 | 121 | 18 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 54 | 103 | 49 |
| texture | (register, 0x4000, 8) | ? | — | 31 | 121 | 90 |
| raster | (register, 0x4008, 8) | ? | — | 17 | 31 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4098, 8) | 0x373c68 | COPY@0x373c6c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373c28 | — |
| block_1 | BlockNode | B1 | 0x373c64 | — |
| block_2 | BlockNode | B2 | 0x373c3c | — |
| block_3 | BlockNode | B3 | 0x373c5c | — |
| block_4 | BlockNode | B4 | 0x373c68 | — |
| stmt_0 | StmtNode | assignment | 0x373c38 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x373c38 | 1 |
| expr_3 | ExprNode | None (ram, 0x373c64, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x373c50 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0xc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x373c50 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373c50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373c50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_12 | StmtNode | call | 0x373c54 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x373c54 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x373c58 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373c5c | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x373c5c | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x373c5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373c5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x373c64 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373c64 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x373c64 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373c64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373c68 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x373c68 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x373c6c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x373c74 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x373c74 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373c38 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x373c38 | if ((unique, 0x31600, 1)) goto (ram, 0x373c64, 1) |  | (ram, 0x373c64, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x373c50 | (unique, 0x1000003e, 8) = (unique, 0x10000036, 8) + (const, 0xc0, 8) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0xc0, 8) | exact |
| 3 | 0x373c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x373c50 | (unique, 0x10000036, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000036, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x373c50 | (unique, 0xc200, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8) | inferred |
| 6 | 0x373c54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 7 | 0x373c54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x373c58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x373c5c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x373c5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x373c5c | (unique, 0x1000001e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001e, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x373c5c | (unique, 0x10000026, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x373c64 | *((unique, 0x1000000e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000e, 8), (const, 0x0, 8) | exact |
| 14 | 0x373c64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 15 | 0x373c64 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x373c64 | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x373c68 | (register, 0x4098, 8) = phi((unique, 0x10000016, 8), (unique, 0x1000001e, 8), (unique, 0x10000026, 8)) | (register, 0x4098, 8) | (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (unique, 0x100000... | inferred |
| 18 | 0x373c68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x373c6c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x373c74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x373c74 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x373c28\n0x373c38"]
    BB1["Block 1\n0x373c64\n0x373c64"]
    BB2["Block 2\n0x373c3c\n0x373c5c"]
    BB3["Block 3\n0x373c5c\n0x373c5c"]
    BB4["Block 4\n0x373c68\n0x373c74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373c28 | 0x373c38 | 0 | 2 |
| 1 | 0x373c64 | 0x373c64 | 1 | 1 |
| 2 | 0x373c3c | 0x373c5c | 1 | 2 |
| 3 | 0x373c5c | 0x373c5c | 1 | 1 |
| 4 | 0x373c68 | 0x373c74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x373c28\n0x373c3b"]
    BB1["Block 1\n0x373c3c\n0x373c63"]
    BB2["Block 2\n0x373c64\n0x373c67"]
    BB3["Block 3\n0x373c68\n0x373c77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373c28 | 0x373c3b | 5 |
| 1 | 0x373c3c | 0x373c63 | 10 |
| 2 | 0x373c64 | 0x373c67 | 1 |
| 3 | 0x373c68 | 0x373c77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000000e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetRaster["RwTextureSetRaster"]
    RwTextureSetRaster_caller["RwTextureSetRaster"]
    RwTextureSetRaster_caller --> RwTextureSetRaster
    None_callee[""]
    RwTextureSetRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureSetRaster` | `—` | `0x32da80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x373c54` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947df0` | — | — | DATA | No | Yes |
| `0x32da8c` | RwTextureSetRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x868d80` | — | — | INDIRECTION | No | Yes |
| `0x890040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwTextureSetRaster | — | WRITE | Yes | Yes |
