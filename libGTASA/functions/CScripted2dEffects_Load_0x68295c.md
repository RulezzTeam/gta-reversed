# Function: `Load`

> **Qualified Name:** `CScripted2dEffects::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68295c` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x68295c` .. `0x68295f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4588
DWARF DIE: cfa8d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68295c
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* savegame_overlay.cpp:4588
   DWARF DIE: cfa8d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CScripted2dEffects::Load(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68295c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68295c | — |
| stmt_0 | StmtNode | return | 0x68295c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68295c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68295c\n0x68295c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68295c | 0x68295c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68295c\n0x68295f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68295c | 0x68295f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c2d0` | — | — | INDIRECTION | No | Yes |
| `0x8dff30` | — | — | DATA | No | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

