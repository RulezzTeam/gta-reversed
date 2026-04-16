# Function: `~CGangInfo`

> **Qualified Name:** `CGangInfo::~CGangInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694b28` |
| **Signature** | `void ~CGangInfo(CGangInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGangInfo` |
| **Class** | `CGangInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x694b28` .. `0x694b2b` |

## Function Metadata

**Comment:**

Gangs.cpp:72
DWARF DIE: d2ed88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CGangInfo(CGangInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694b28
 * Qualified namespace: CGangInfo
 * Class / struct (namespace): CGangInfo
 * Signature: void ~CGangInfo(CGangInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGangInfo * | CGangInfo
 */

/* Gangs.cpp:72
   DWARF DIE: d2ed88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CGangInfo(CGangInfo * this) */

void __thiscall CGangInfo::~CGangInfo(CGangInfo *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CGangInfo * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694b28 | — |
| stmt_0 | StmtNode | return | 0x694b28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694b28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b28\n0x694b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694b28 | 0x694b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b28\n0x694b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694b28 | 0x694b2b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGangInfo * |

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
| `0x87ca58` | — | — | INDIRECTION | No | Yes |
| `0x8e1e40` | — | — | DATA | No | Yes |

## Class Context: `CGangInfo`

```mermaid
classDiagram
    class CGangInfo {
        int8 PedModelOverride
        eWeaponType FirstWeapon
        eWeaponType SecondWeapon
        eWeaponType ThirdWeapon
        CGangInfo()
        ~CGangInfo()
    }
    note "No inheritance relations found"
```

