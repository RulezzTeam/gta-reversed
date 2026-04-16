# Function: `~CAEMP3BankLoader`

> **Qualified Name:** `CAEMP3BankLoader::~CAEMP3BankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437bac` |
| **Signature** | `void ~CAEMP3BankLoader(CAEMP3BankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x437bac` .. `0x437bcf` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:324
DWARF DIE: 25a054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEMP3BankLoader(CAEMP3BankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437bac
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void ~CAEMP3BankLoader(CAEMP3BankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEMP3BankLoader @ 0x437a40 | CAEMP3BankLoader
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:324
   DWARF DIE: 25a054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEMP3BankLoader(CAEMP3BankLoader * this) */

void __thiscall CAEMP3BankLoader::~CAEMP3BankLoader(CAEMP3BankLoader *this)

{
  ~CAEMP3BankLoader(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437bbc` | **CALL** | `` | `(ram, 0x437a40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x437bcc` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x437bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437bac | — |
| stmt_0 | StmtNode | call | 0x437bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x437a40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x437bcc | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x437bcc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437bbc | (ram, 0x437a40, 8)((register, 0x4000, 8)) |  | (ram, 0x437a40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x437bcc | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x437bcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x437bac\n0x437bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437bac | 0x437bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x437bac\n0x437bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437bac | 0x437bcf | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437a40, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEMP3BankLoader["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_callee["~CAEMP3BankLoader"]
    _CAEMP3BankLoader -->|"call"| _CAEMP3BankLoader_callee
    operator_delete_callee["operator.delete"]
    _CAEMP3BankLoader -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` | `0x437bbc` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x437bcc` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de88` | — | — | INDIRECTION | No | Yes |
| `0x8a4c20` | — | — | DATA | No | Yes |
| `0x924dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | Yes | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
