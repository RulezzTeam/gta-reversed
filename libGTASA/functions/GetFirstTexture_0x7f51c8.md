# Function: `GetFirstTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f51c8` |
| **Signature** | `RwTexture * GetFirstTexture(RwTexDictionary * pTxd)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f51c8` .. `0x7f51f7` |

## Function Metadata

**Comment:**

handy.cpp:275
DWARF DIE: 12cc6b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f51c8
 * Signature: RwTexture * GetFirstTexture(RwTexDictionary * pTxd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* handy.cpp:275
   DWARF DIE: 12cc6b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * GetFirstTexture(RwTexDictionary *pTxd)

{
  RwTexture *local_18;
  
                    /* Unresolved local var: RwTexture * pTexture@[???] */
  local_18 = (RwTexture *)0x0;
  RwTexDictionaryForAllTextures(pTxd,GetFirstTextureCallback,&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f51d4` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f51e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f51e4` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x7f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f51e4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x7f51bc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f51e8` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f51f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 16 | 56 | 40 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 30 | 56 | 26 |
| pTxd | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTxd | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTxd | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f51c8 | — |
| stmt_0 | StmtNode | assignment | 0x7f51d4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f51e0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f51e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f51e4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f51e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x7f51bc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f51e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f51f4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f51d4 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f51e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 2 | 0x7f51e4 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x7f51e4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x7f51e4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x7f51bc, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x7f51bc, 8) | inferred |
| 5 | 0x7f51e8 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x7f51f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f51c8\n0x7f51f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f51c8 | 0x7f51f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f51c8\n0x7f51f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f51c8 | 0x7f51f7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstTexture["GetFirstTexture"]
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    GetFirstTexture -->|"call"| RwTexDictionaryForAllTextures_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x7f51e4` | No | Yes | RwTexDictionaryForAllTextures |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8871d8` | — | — | INDIRECTION | No | Yes |
| `0x90dd48` | — | — | DATA | No | Yes |
