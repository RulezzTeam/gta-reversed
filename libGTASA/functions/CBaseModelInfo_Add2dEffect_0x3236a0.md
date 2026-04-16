# Function: `Add2dEffect`

> **Qualified Name:** `CBaseModelInfo::Add2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3236a0` |
| **Signature** | `void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3236a0` .. `0x3236af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3236a0
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add2dEffect @ 0x55b6bc | CBaseModelInfo
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::Add2dEffect(CBaseModelInfo *this,C2dEffect *pEffect)

{
  Add2dEffect(this,pEffect);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3236ac` | **CALL** | `` | `(ram, 0x55b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3236ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3236a0 | — |
| stmt_0 | StmtNode | call | 0x3236ac | 0 |
| expr_1 | ExprNode | None (ram, 0x55b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3236ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3236ac | (ram, 0x55b6bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3236ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236a0\n0x3236ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3236a0 | 0x3236ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236a0\n0x3236af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3236a0 | 0x3236af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b6bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add2dEffect["Add2dEffect"]
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> Add2dEffect
    Add2dEffect_callee["Add2dEffect"]
    Add2dEffect -->|"call"| Add2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add2dEffect` | `CBaseModelInfo` | `0x55b6bc` | `0x3236ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655a28` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CBaseModelInfo::Add2dEffect | CBaseModelInfo | DATA | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
