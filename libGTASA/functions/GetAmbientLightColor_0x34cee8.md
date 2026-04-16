# Function: `GetAmbientLightColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cee8` |
| **Signature** | `RQVector * GetAmbientLightColor(void)` |
| **Return Type** | `RQVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x34cee8` .. `0x34cef3` |

## Function Metadata

**Comment:**

EmuLighting.cpp:73
DWARF DIE: 43da6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cee8
 * Signature: RQVector * GetAmbientLightColor(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:73
   DWARF DIE: 43da6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQVector * GetAmbientLightColor(void)

{
  return &AmbientLightColor;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ceec` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x990720, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34cef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cee8 | — |
| stmt_0 | StmtNode | assignment | 0x34ceec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x990720, 8) | — | — |
| stmt_2 | StmtNode | return | 0x34cef0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ceec | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x990720, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x990720, 8) | inferred |
| 1 | 0x34cef0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cee8\n0x34cef0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cee8 | 0x34cef0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cee8\n0x34cef3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cee8 | 0x34cef3 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientLightColor["GetAmbientLightColor"]
    GetAmbientLightColor_caller["GetAmbientLightColor"]
    GetAmbientLightColor_caller --> GetAmbientLightColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientLightColor` | `—` | `0x32a2b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946208` | — | — | DATA | No | Yes |
| `0x32a2bc` | GetAmbientLightColor | — | COMPUTED_CALL | Yes | Yes |
| `0x867550` | — | — | INDIRECTION | No | Yes |
| `0x88a230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | GetAmbientLightColor | — | DATA | Yes | Yes |
