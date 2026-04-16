# Function: `~CPhone`

> **Qualified Name:** `CPhone::~CPhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3738` |
| **Signature** | `void ~CPhone(CPhone * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhone` |
| **Class** | `CPhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4e3738` .. `0x4e373b` |

## Function Metadata

**Comment:**

phones.cpp:119
DWARF DIE: 5a9bc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPhone(CPhone * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3738
 * Qualified namespace: CPhone
 * Class / struct (namespace): CPhone
 * Signature: void ~CPhone(CPhone * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhone * | CPhone
 */

/* phones.cpp:119
   DWARF DIE: 5a9bc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPhone(CPhone * this) */

void __thiscall CPhone::~CPhone(CPhone *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPhone * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3738 | — |
| stmt_0 | StmtNode | return | 0x4e3738 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3738 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3738\n0x4e3738"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3738 | 0x4e3738 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3738\n0x4e373b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3738 | 0x4e373b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhone * |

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
| `0x8724c8` | — | — | INDIRECTION | No | Yes |
| `0x8b73b0` | — | — | DATA | No | Yes |

## Class Context: `CPhone`

```mermaid
classDiagram
    class CPhone {
        CVector vecPosition
        GxtChar *[6] apMessages
        UInt32 TimeStuffHappened
        CEntity * pEntity
        ePhoneState nState
        CPhone()
        ~CPhone()
    }
    note "No inheritance relations found"
```

