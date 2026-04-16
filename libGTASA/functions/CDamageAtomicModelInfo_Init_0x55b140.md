# Function: `Init`

> **Qualified Name:** `CDamageAtomicModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b140` |
| **Signature** | `void Init(CDamageAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55b140` .. `0x55b163` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:459
DWARF DIE: 7f52ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CDamageAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b140
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: void Init(CDamageAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x320b20 | CBaseModelInfo
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

/* AtomicModelInfo.cpp:459
   DWARF DIE: 7f52ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CDamageAtomicModelInfo * this) */

void __thiscall CDamageAtomicModelInfo::Init(CDamageAtomicModelInfo *this)

{
  CBaseModelInfo::Init((CBaseModelInfo *)this);
  this->m_pDamageAtomic = (RpAtomic *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b150` | **CALL** | `` | `(ram, 0x320b20, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x55b150` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x55b154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x55b154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55b160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b140 | — |
| stmt_0 | StmtNode | call | 0x55b150 | 0 |
| expr_1 | ExprNode | None (ram, 0x320b20, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b150 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55b154 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b154 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55b160 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b150 | (ram, 0x320b20, 8)((unique, 0x10000011, 8)) |  | (ram, 0x320b20, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x55b150 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x55b154 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x55b154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x55b160 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b140\n0x55b160"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b140 | 0x55b160 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b140\n0x55b163"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b140 | 0x55b163 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320b20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CBaseModelInfo` | `0x320b20` | `0x55b150` | No | Yes | Init |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875498` | — | — | INDIRECTION | No | Yes |
| `0x8c31b8` | — | — | DATA | No | Yes |
| `0x92efb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDamageAtomicModelInfo::Init | CDamageAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CDamageAtomicModelInfo`

```mermaid
classDiagram
    class CDamageAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        RpAtomic * m_pDamageAtomic
        SetDamagedAtomic()
        virtual Init()
        SetDamagedAtomic()
        virtual CreateInstance()
        virtual CreateInstance()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ef70`
