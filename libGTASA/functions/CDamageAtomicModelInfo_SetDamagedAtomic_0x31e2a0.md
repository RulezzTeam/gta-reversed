# Function: `SetDamagedAtomic`

> **Qualified Name:** `CDamageAtomicModelInfo::SetDamagedAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e2a0` |
| **Signature** | `void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e2a0` .. `0x31e2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e2a0
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDamagedAtomic @ 0x55b164 | CDamageAtomicModelInfo
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 * TYPE: RpAtomic * | RpAtomic
 */

void __thiscall
CDamageAtomicModelInfo::SetDamagedAtomic(CDamageAtomicModelInfo *this,RpAtomic *pAtomic)

{
  SetDamagedAtomic(this,pAtomic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e2ac` | **CALL** | `` | `(ram, 0x55b164, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e2a0 | — |
| stmt_0 | StmtNode | call | 0x31e2ac | 0 |
| expr_1 | ExprNode | None (ram, 0x55b164, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e2ac | (ram, 0x55b164, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55b164, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e2ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2a0\n0x31e2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e2a0 | 0x31e2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2a0\n0x31e2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e2a0 | 0x31e2af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b164, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDamagedAtomic["SetDamagedAtomic"]
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> SetDamagedAtomic
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> SetDamagedAtomic
    SetDamagedAtomic_callee["SetDamagedAtomic"]
    SetDamagedAtomic -->|"call"| SetDamagedAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x55b164` | `0x31e2ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d03f8` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65474c` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | DATA | Yes | Yes |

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
