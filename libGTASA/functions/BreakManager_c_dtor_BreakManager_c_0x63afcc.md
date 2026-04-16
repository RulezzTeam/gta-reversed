# Function: `~BreakManager_c`

> **Qualified Name:** `BreakManager_c::~BreakManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63afcc` |
| **Signature** | `void ~BreakManager_c(BreakManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x63afcc` .. `0x63afcf` |

## Function Metadata

**Comment:**

BreakObject.cpp:1432
DWARF DIE: b91956
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~BreakManager_c(BreakManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63afcc
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void ~BreakManager_c(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: BreakManager_c * | BreakManager_c
 */

/* BreakObject.cpp:1432
   DWARF DIE: b91956
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~BreakManager_c(BreakManager_c * this) */

void __thiscall BreakManager_c::~BreakManager_c(BreakManager_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63afcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | BreakManager_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63afcc | — |
| stmt_0 | StmtNode | return | 0x63afcc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63afcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63afcc\n0x63afcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63afcc | 0x63afcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63afcc\n0x63afcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63afcc | 0x63afcf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f720` | — | — | DATA | No | Yes |
| `0x87ac70` | — | — | INDIRECTION | No | Yes |
| `0x8d9c08` | — | — | DATA | No | Yes |
| `0x3366e0` | _GLOBAL__sub_I_BreakObject.cpp | — | PARAM | No | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

