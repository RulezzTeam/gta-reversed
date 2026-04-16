# Function: `Update`

> **Qualified Name:** `CPlaneBanners::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca8d4` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneBanners` |
| **Class** | `CPlaneBanners` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7ca8d4` .. `0x7ca8d7` |

## Function Metadata

**Comment:**

fluff.cpp:2841
DWARF DIE: 1227e64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca8d4
 * Qualified namespace: CPlaneBanners
 * Class / struct (namespace): CPlaneBanners
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* fluff.cpp:2841
   DWARF DIE: 1227e64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlaneBanners::Update(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca8d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca8d4 | — |
| stmt_0 | StmtNode | return | 0x7ca8d4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca8d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8d4\n0x7ca8d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca8d4 | 0x7ca8d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8d4\n0x7ca8d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca8d4 | 0x7ca8d7 | 1 |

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
| `0x886318` | — | — | INDIRECTION | No | Yes |
| `0x909b10` | — | — | DATA | No | Yes |

## Class Context: `CPlaneBanners`

```mermaid
classDiagram
    class CPlaneBanners {
        undefined ?
        Init()
        Render()
        Update()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

