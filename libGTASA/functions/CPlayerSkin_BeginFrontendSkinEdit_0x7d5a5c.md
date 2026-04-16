# Function: `BeginFrontendSkinEdit`

> **Qualified Name:** `CPlayerSkin::BeginFrontendSkinEdit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5a5c` |
| **Signature** | `void BeginFrontendSkinEdit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7d5a5c` .. `0x7d5a5f` |

## Function Metadata

**Comment:**

PlayerSkin.cpp:191
DWARF DIE: 124fa15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5a5c
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: void BeginFrontendSkinEdit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PlayerSkin.cpp:191
   DWARF DIE: 124fa15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlayerSkin::BeginFrontendSkinEdit(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5a5c | — |
| stmt_0 | StmtNode | return | 0x7d5a5c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5a5c\n0x7d5a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5a5c | 0x7d5a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5a5c\n0x7d5a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5a5c | 0x7d5a5f | 1 |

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
| `0x8866a0` | — | — | INDIRECTION | No | Yes |
| `0x90aaa8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerSkin`

```mermaid
classDiagram
    class CPlayerSkin {
        undefined ?
        Shutdown()
        GetSkinTexture()
        Initialise()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

