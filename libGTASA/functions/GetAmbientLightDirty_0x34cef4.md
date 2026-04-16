# Function: `GetAmbientLightDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cef4` |
| **Signature** | `bool * GetAmbientLightDirty(void)` |
| **Return Type** | `bool *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x34cef4` .. `0x34ceff` |

## Function Metadata

**Comment:**

EmuLighting.cpp:77
DWARF DIE: 43dc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cef4
 * Signature: bool * GetAmbientLightDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:77
   DWARF DIE: 43dc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool * GetAmbientLightDirty(void)

{
  return &AmbientLightDirty;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cef8` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95213c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34cefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x34cef4 | — |
| stmt_0 | StmtNode | assignment | 0x34cef8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x95213c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x34cefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cef8 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x95213c, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x95213c, 8) | inferred |
| 1 | 0x34cefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cef4\n0x34cefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cef4 | 0x34cefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cef4\n0x34ceff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cef4 | 0x34ceff | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientLightDirty["GetAmbientLightDirty"]
    GetAmbientLightDirty_caller["GetAmbientLightDirty"]
    GetAmbientLightDirty_caller --> GetAmbientLightDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAmbientLightDirty` | `—` | `0x329730` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c48` | — | — | DATA | No | Yes |
| `0x32973c` | GetAmbientLightDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x867558` | — | — | INDIRECTION | No | Yes |
| `0x88a248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | GetAmbientLightDirty | — | DATA | Yes | Yes |
