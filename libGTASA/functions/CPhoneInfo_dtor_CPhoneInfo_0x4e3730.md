# Function: `~CPhoneInfo`

> **Qualified Name:** `CPhoneInfo::~CPhoneInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3730` |
| **Signature** | `void ~CPhoneInfo(CPhoneInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4e3730` .. `0x4e3733` |

## Function Metadata

**Comment:**

phones.cpp:99
DWARF DIE: 5a9b71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPhoneInfo(CPhoneInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3730
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: void ~CPhoneInfo(CPhoneInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhoneInfo * | CPhoneInfo
 */

/* phones.cpp:99
   DWARF DIE: 5a9b71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPhoneInfo(CPhoneInfo * this) */

void __thiscall CPhoneInfo::~CPhoneInfo(CPhoneInfo *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPhoneInfo * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3730 | — |
| stmt_0 | StmtNode | return | 0x4e3730 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3730 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3730\n0x4e3730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3730 | 0x4e3730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3730\n0x4e3733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3730 | 0x4e3733 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhoneInfo * |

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
| `0x94dbf8` | — | — | DATA | No | Yes |
| `0x8724b8` | — | — | INDIRECTION | No | Yes |
| `0x8b7380` | — | — | DATA | No | Yes |
| `0x33358c` | _GLOBAL__sub_I_phones.cpp | — | PARAM | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

