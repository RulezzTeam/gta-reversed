# Function: `RpMultiTextureSetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3582d8` |
| **Signature** | `RpMultiTexture * RpMultiTextureSetTexture(RpMultiTexture * multiTexture, RwUInt32 index, RwTexture * texture)` |
| **Return Type** | `RpMultiTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3582d8` .. `0x358327` |

## Function Metadata

**Comment:**

multiTex.cpp:708
DWARF DIE: 793a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3582d8
 * Signature: RpMultiTexture * RpMultiTextureSetTexture(RpMultiTexture * multiTexture, RwUInt32 index, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMultiTexture * | RpMultiTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* multiTex.cpp:708
   DWARF DIE: 793a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMultiTexture *
RpMultiTextureSetTexture(RpMultiTexture *multiTexture,RwUInt32 index,RwTexture *texture)

{
  RwTexture *texture_00;
  
  texture_00 = multiTexture->textures[index];
  if (texture_00 != (RwTexture *)0x0) {
    RwTextureDestroy(texture_00);
  }
  multiTexture->textures[index] = texture;
  if (texture != (RwTexture *)0x0) {
    texture->refCount = texture->refCount + 1;
  }
  return multiTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3582ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3582f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2 | `0x3582f0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3582f0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000001b, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3582f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3582f8` | **CBRANCH** | `` | `(ram, 0x358300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3582fc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x358300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 8 | `0x358304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x358304` | **CBRANCH** | `` | `(ram, 0x358314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x358308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x358308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35830c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x358310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 14 | `0x358310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x358314` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x358324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture_00 | (register, 0x4000, 8) | ? | — | 34 | 39 | 5 |
| multiTexture | (register, 0x4000, 8) | ? | — | 56 | 132 | 76 |
| index | (register, 0x4008, 4) | ? | — | 23 | 23 | 0 |
| texture | (register, 0x4010, 8) | ? | — | 41 | 135 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | 1 |
| index | typedef RwUInt32 dword | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture_00 | RwTexture * | (register, 0x4000, 8) |
| multiTexture | RpMultiTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3582d8 | — |
| block_1 | BlockNode | B1 | 0x3582fc | — |
| block_2 | BlockNode | B2 | 0x358300 | — |
| block_3 | BlockNode | B3 | 0x358308 | — |
| block_4 | BlockNode | B4 | 0x358314 | — |
| stmt_0 | StmtNode | assignment | 0x3582ec | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3582f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3582f0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3582f0 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000001b, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x3582f8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3582f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x358300, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3582fc | 6 |
| expr_13 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x358300 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x358304 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x358304 | 9 |
| expr_19 | ExprNode | None (ram, 0x358314, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x358308 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358308 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35830c | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | store | 0x358310 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x358310 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358314 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x358324 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3582ec | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x3582f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 2 | 0x3582f0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3582f0 | (register, 0x40a8, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000001b, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3582f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3582f8 | if ((unique, 0x31600, 1)) goto (ram, 0x358300, 1) |  | (ram, 0x358300, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3582fc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x358300 | *((register, 0x40a8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | exact |
| 8 | 0x358304 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x358304 | if ((unique, 0x31600, 1)) goto (ram, 0x358314, 1) |  | (ram, 0x358314, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x358308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x358308 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x64, 8) | inferred |
| 12 | 0x35830c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 13 | 0x358310 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 14 | 0x358310 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x64, 8) | inferred |
| 15 | 0x358314 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x358324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3582d8\n0x3582f8"]
    BB1["Block 1\n0x3582fc\n0x3582fc"]
    BB2["Block 2\n0x358300\n0x358304"]
    BB3["Block 3\n0x358308\n0x358310"]
    BB4["Block 4\n0x358314\n0x358324"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3582d8 | 0x3582f8 | 0 | 2 |
| 1 | 0x3582fc | 0x3582fc | 1 | 1 |
| 2 | 0x358300 | 0x358304 | 2 | 2 |
| 3 | 0x358308 | 0x358310 | 1 | 1 |
| 4 | 0x358314 | 0x358324 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3582d8\n0x3582fb"]
    BB1["Block 1\n0x3582fc\n0x3582ff"]
    BB2["Block 2\n0x358300\n0x358307"]
    BB3["Block 3\n0x358308\n0x358313"]
    BB4["Block 4\n0x358314\n0x358327"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3582d8 | 0x3582fb | 9 |
| 1 | 0x3582fc | 0x3582ff | 1 |
| 2 | 0x358300 | 0x358307 | 2 |
| 3 | 0x358308 | 0x358313 | 3 |
| 4 | 0x358314 | 0x358327 | 5 |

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
| parameter | multiTexture | RpMultiTexture * |
| parameter | index | typedef RwUInt32 dword |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMultiTextureSetTexture["RpMultiTextureSetTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMultiTextureSetTexture -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3582fc` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867be8` | — | — | INDIRECTION | No | Yes |
| `0x88bb50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMultiTextureSetTexture | — | WRITE | Yes | Yes |
