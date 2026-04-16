# Function: `RpMaterialSetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be620` |
| **Signature** | `RpMaterial * RpMaterialSetTexture(RpMaterial * material, RwTexture * texture)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3be620` .. `0x3be66f` |

## Function Metadata

**Comment:**

bamateri.cpp:624
DWARF DIE: 1b8022
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be620
 * Signature: RpMaterial * RpMaterialSetTexture(RpMaterial * material, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 */

/* bamateri.cpp:624
   DWARF DIE: 1b8022
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialSetTexture(RpMaterial *material,RwTexture *texture)

{
  RwTexture *texture_00;
  
  texture_00 = material->texture;
  if (texture_00 != texture) {
    if (texture != (RwTexture *)0x0) {
      texture->refCount = texture->refCount + 1;
      texture_00 = material->texture;
    }
    if (texture_00 != (RwTexture *)0x0) {
      RwTextureDestroy(texture_00);
    }
    material->texture = texture;
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be630` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x3be630` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3be638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3be63c` | **CBRANCH** | `` | `(ram, 0x3be660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3be640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3be640` | **CBRANCH** | `` | `(ram, 0x3be654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3be644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3be644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3be648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x3be64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 10 | `0x3be64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3be650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 12 | `0x3be650` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3be654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3be654` | **CBRANCH** | `` | `(ram, 0x3be65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3be654` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3be658` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x3be65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x3be65c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3be664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x3be66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture_00 | (register, 0x4000, 8) | ? | — | 49 | 122 | 73 |
| texture_00 | (register, 0x4000, 8) | ? | — | 21 | 122 | 101 |
| texture_00 | (register, 0x4000, 8) | ? | — | 48 | 122 | 74 |
| material | (register, 0x4000, 8) | ? | — | 61 | 158 | 97 |
| texture | (register, 0x4008, 8) | ? | — | 27 | 156 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture_00 | RwTexture * | (register, 0x4000, 8) |
| texture_00 | RwTexture * | (register, 0x4000, 8) |
| texture_00 | RwTexture * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| texture_00 | (register, 0x4000, 8) | 0x3be654 | INT_NOTEQUAL@0x3be654, CALL@0x3be658 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be620 | — |
| block_1 | BlockNode | B1 | 0x3be640 | — |
| block_2 | BlockNode | B2 | 0x3be644 | — |
| block_3 | BlockNode | B3 | 0x3be654 | — |
| block_4 | BlockNode | B4 | 0x3be658 | — |
| block_5 | BlockNode | B5 | 0x3be65c | — |
| block_6 | BlockNode | B6 | 0x3be660 | — |
| stmt_0 | StmtNode | load | 0x3be630 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be630 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be638 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3be63c | 3 |
| expr_7 | ExprNode | None (ram, 0x3be660, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be640 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3be640 | 5 |
| expr_11 | ExprNode | None (ram, 0x3be654, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3be644 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be644 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be648 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3be64c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be64c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3be650 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be650 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be654 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3be654 | 14 |
| expr_29 | ExprNode | None (ram, 0x3be65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be654 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3be658 | 16 |
| expr_33 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3be65c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be65c | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be664 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3be66c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be630 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x3be630 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3be638 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3be63c | if ((register, 0x108, 1)) goto (ram, 0x3be660, 1) |  | (ram, 0x3be660, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3be640 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3be640 | if ((unique, 0x31600, 1)) goto (ram, 0x3be654, 1) |  | (ram, 0x3be654, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3be644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3be644 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 8 | 0x3be648 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x3be64c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 10 | 0x3be64c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 11 | 0x3be650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 12 | 0x3be650 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3be654 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3be654 | if ((unique, 0x31600, 1)) goto (ram, 0x3be65c, 1) |  | (ram, 0x3be65c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3be654 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3be658 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3be65c | *((unique, 0x10000034, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x4008, 8) | exact |
| 18 | 0x3be65c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3be664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3be66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3be620\n0x3be63c"]
    BB1["Block 1\n0x3be640\n0x3be640"]
    BB2["Block 2\n0x3be644\n0x3be650"]
    BB3["Block 3\n0x3be654\n0x3be654"]
    BB4["Block 4\n0x3be658\n0x3be658"]
    BB5["Block 5\n0x3be65c\n0x3be65c"]
    BB6["Block 6\n0x3be660\n0x3be66c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be620 | 0x3be63c | 0 | 2 |
| 1 | 0x3be640 | 0x3be640 | 1 | 2 |
| 2 | 0x3be644 | 0x3be650 | 1 | 1 |
| 3 | 0x3be654 | 0x3be654 | 2 | 2 |
| 4 | 0x3be658 | 0x3be658 | 1 | 1 |
| 5 | 0x3be65c | 0x3be65c | 2 | 1 |
| 6 | 0x3be660 | 0x3be66c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3be620\n0x3be63f"]
    BB1["Block 1\n0x3be640\n0x3be643"]
    BB2["Block 2\n0x3be644\n0x3be653"]
    BB3["Block 3\n0x3be654\n0x3be657"]
    BB4["Block 4\n0x3be658\n0x3be65b"]
    BB5["Block 5\n0x3be65c\n0x3be65f"]
    BB6["Block 6\n0x3be660\n0x3be66f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be620 | 0x3be63f | 8 |
| 1 | 0x3be640 | 0x3be643 | 1 |
| 2 | 0x3be644 | 0x3be653 | 4 |
| 3 | 0x3be654 | 0x3be657 | 1 |
| 4 | 0x3be658 | 0x3be65b | 1 |
| 5 | 0x3be65c | 0x3be65f | 1 |
| 6 | 0x3be660 | 0x3be66f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialSetTexture["RpMaterialSetTexture"]
    RpMaterialSetTexture_caller["RpMaterialSetTexture"]
    RpMaterialSetTexture_caller --> RpMaterialSetTexture
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialSetTexture -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3be658` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8a0` | — | — | DATA | No | Yes |
| `0x318fec` | RpMaterialSetTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x86b098` | — | — | INDIRECTION | No | Yes |
| `0x898cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMaterialSetTexture | — | WRITE | Yes | Yes |
