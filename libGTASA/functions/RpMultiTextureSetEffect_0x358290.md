# Function: `RpMultiTextureSetEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358290` |
| **Signature** | `RpMultiTexture * RpMultiTextureSetEffect(RpMultiTexture * multiTexture, RpMTEffect * effect)` |
| **Return Type** | `RpMultiTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x358290` .. `0x3582cf` |

## Function Metadata

**Comment:**

multiTex.cpp:653
DWARF DIE: 79363
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358290
 * Signature: RpMultiTexture * RpMultiTextureSetEffect(RpMultiTexture * multiTexture, RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: RpMTEffectAddRef @ 0x330120 | (global)
 * TYPE: RpMultiTexture * | RpMultiTexture
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTex.cpp:653
   DWARF DIE: 79363
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMultiTexture * RpMultiTextureSetEffect(RpMultiTexture *multiTexture,RpMTEffect *effect)

{
  if (multiTexture->effect != (RpMTEffect *)0x0) {
    RpMTEffectDestroy(multiTexture->effect);
  }
  multiTexture->effect = effect;
  if (effect != (RpMTEffect *)0x0) {
    RpMTEffectAddRef(effect);
  }
  return multiTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3582a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3582a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3582a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3582a8` | **CBRANCH** | `` | `(ram, 0x3582b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3582ac` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3582b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x3582b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3582b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3582b4` | **CBRANCH** | `` | `(ram, 0x3582c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3582bc` | **CALL** | `` | `(ram, 0x330120, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x3582c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x3582cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multiTexture | (register, 0x4000, 8) | ? | — | 40 | 102 | 62 |
| effect | (register, 0x4008, 8) | ? | — | 28 | 33 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | 1 |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358290 | — |
| block_1 | BlockNode | B1 | 0x3582ac | — |
| block_2 | BlockNode | B2 | 0x3582b0 | — |
| block_3 | BlockNode | B3 | 0x3582b8 | — |
| block_4 | BlockNode | B4 | 0x3582c0 | — |
| stmt_0 | StmtNode | load | 0x3582a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3582a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3582a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3582a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3582b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3582ac | 4 |
| expr_9 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3582b0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3582b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3582b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3582b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3582c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3582bc | 9 |
| expr_19 | ExprNode | None (ram, 0x330120, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3582c4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3582cc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3582a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3582a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x3582a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3582a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3582b0, 1) |  | (ram, 0x3582b0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3582ac | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3582b0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 6 | 0x3582b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 7 | 0x3582b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3582b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3582c0, 1) |  | (ram, 0x3582c0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3582bc | (ram, 0x330120, 8)((register, 0x4008, 8)) |  | (ram, 0x330120, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x3582c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3582cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x358290\n0x3582a8"]
    BB1["Block 1\n0x3582ac\n0x3582ac"]
    BB2["Block 2\n0x3582b0\n0x3582b4"]
    BB3["Block 3\n0x3582b8\n0x3582bc"]
    BB4["Block 4\n0x3582c0\n0x3582cc"]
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
| 0 | 0x358290 | 0x3582a8 | 0 | 2 |
| 1 | 0x3582ac | 0x3582ac | 1 | 1 |
| 2 | 0x3582b0 | 0x3582b4 | 2 | 2 |
| 3 | 0x3582b8 | 0x3582bc | 1 | 1 |
| 4 | 0x3582c0 | 0x3582cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x358290\n0x3582ab"]
    BB1["Block 1\n0x3582ac\n0x3582af"]
    BB2["Block 2\n0x3582b0\n0x3582b7"]
    BB3["Block 3\n0x3582b8\n0x3582bf"]
    BB4["Block 4\n0x3582c0\n0x3582cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358290 | 0x3582ab | 7 |
| 1 | 0x3582ac | 0x3582af | 1 |
| 2 | 0x3582b0 | 0x3582b7 | 2 |
| 3 | 0x3582b8 | 0x3582bf | 2 |
| 4 | 0x3582c0 | 0x3582cf | 4 |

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
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMultiTextureSetEffect["RpMultiTextureSetEffect"]
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    RpMultiTextureSetEffect -->|"call"| RpMTEffectDestroy_callee
    RpMTEffectAddRef_callee["RpMTEffectAddRef"]
    RpMultiTextureSetEffect -->|"call"| RpMTEffectAddRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x3582ac` | No | Yes | RpMTEffectDestroy |
| `RpMTEffectAddRef` | `—` | `0x330120` | `0x3582bc` | No | Yes | RpMTEffectAddRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867bd8` | — | — | INDIRECTION | No | Yes |
| `0x88bb18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMultiTextureSetEffect | — | WRITE | Yes | Yes |
