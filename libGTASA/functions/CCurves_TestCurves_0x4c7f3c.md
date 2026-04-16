# Function: `TestCurves`

> **Qualified Name:** `CCurves::TestCurves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7f3c` |
| **Signature** | `void TestCurves(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4c7f3c` .. `0x4c7f3f` |

## Function Metadata

**Comment:**

curves.cpp:47
DWARF DIE: 52cf46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c7f3c
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: void TestCurves(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* curves.cpp:47
   DWARF DIE: 52cf46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCurves::TestCurves(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c7f3c | — |
| stmt_0 | StmtNode | return | 0x4c7f3c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c7f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f3c\n0x4c7f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7f3c | 0x4c7f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f3c\n0x4c7f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c7f3c | 0x4c7f3f | 1 |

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
| `0x871ac8` | — | — | INDIRECTION | No | Yes |
| `0x8b4938` | — | — | DATA | No | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```

