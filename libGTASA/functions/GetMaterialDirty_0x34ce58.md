# Function: `GetMaterialDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ce58` |
| **Signature** | `bool GetMaterialDirty(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x34ce58` .. `0x34ce67` |

## Function Metadata

**Comment:**

EmuLighting.cpp:48
DWARF DIE: 43c90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ce58
 * Signature: bool GetMaterialDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:48
   DWARF DIE: 43c90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool GetMaterialDirty(void)

{
  return MaterialDirty;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ce64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x34ce64` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 2 | `0x34ce64` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ce58 | — |
| stmt_0 | StmtNode | return | 0x34ce64 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ce64 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x990774, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ce64 | 2 |
| expr_5 | ExprNode | (ram, 0x990774, 1) (ram, 0x990774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ce64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x34ce64 | (register, 0x4000, 1) = copy((ram, 0x990774, 1)) | (register, 0x4000, 1) | (ram, 0x990774, 1) | inferred |
| 2 | 0x34ce64 | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce58\n0x34ce64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ce58 | 0x34ce64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce58\n0x34ce67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ce58 | 0x34ce67 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaterialDirty["GetMaterialDirty"]
    GetMaterialDirty_caller["GetMaterialDirty"]
    GetMaterialDirty_caller --> GetMaterialDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMaterialDirty` | `—` | `0x32b950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d58` | — | — | DATA | No | Yes |
| `0x32b95c` | GetMaterialDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x867528` | — | — | INDIRECTION | No | Yes |
| `0x88a1b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | GetMaterialDirty | — | DATA | Yes | Yes |
