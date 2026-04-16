# Function: `~CMBlur`

> **Qualified Name:** `CMBlur::~CMBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910ac` |
| **Signature** | `void ~CMBlur(CMBlur * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4910ac` .. `0x4910af` |

## Function Metadata

**Comment:**

mblur.cpp:102
DWARF DIE: 4723ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CMBlur(CMBlur * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910ac
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void ~CMBlur(CMBlur * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMBlur * | CMBlur
 */

/* mblur.cpp:102
   DWARF DIE: 4723ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CMBlur(CMBlur * this) */

void __thiscall CMBlur::~CMBlur(CMBlur *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMBlur * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910ac | — |
| stmt_0 | StmtNode | return | 0x4910ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910ac\n0x4910ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910ac | 0x4910ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910ac\n0x4910af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910ac | 0x4910af | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMBlur * |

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
| `0x8708d0` | — | — | INDIRECTION | No | Yes |
| `0x8afa20` | — | — | DATA | No | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

