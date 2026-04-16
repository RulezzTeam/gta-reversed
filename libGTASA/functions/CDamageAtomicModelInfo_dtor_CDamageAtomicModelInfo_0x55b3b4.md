# Function: `~CDamageAtomicModelInfo`

> **Qualified Name:** `CDamageAtomicModelInfo::~CDamageAtomicModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b3b4` |
| **Signature** | `void ~CDamageAtomicModelInfo(CDamageAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55b3b4` .. `0x55b3b7` |

## Function Metadata

**Comment:**

AtomicModelInfo.h:126
DWARF DIE: 7f56b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CDamageAtomicModelInfo(CDamageAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b3b4
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: void ~CDamageAtomicModelInfo(CDamageAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

/* AtomicModelInfo.h:126
   DWARF DIE: 7f56b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CDamageAtomicModelInfo(CDamageAtomicModelInfo * this) */

void __thiscall CDamageAtomicModelInfo::~CDamageAtomicModelInfo(CDamageAtomicModelInfo *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x55b3b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x55b3b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b3b4\n0x55b3b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b3b4 | 0x55b3b7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDamageAtomicModelInfo["~CDamageAtomicModelInfo"]
    operator_delete_callee["operator.delete"]
    _CDamageAtomicModelInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875518` | — | — | INDIRECTION | No | Yes |
| `0x8c3360` | — | — | DATA | No | Yes |
| `0x92ef88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | CDamageAtomicModelInfo::~CDamageAtomicModelInfo | CDamageAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |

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
