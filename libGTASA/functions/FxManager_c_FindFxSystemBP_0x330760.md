# Function: `FindFxSystemBP`

> **Qualified Name:** `FxManager_c::FindFxSystemBP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330760` |
| **Signature** | `FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)` |
| **Return Type** | `FxSystemBP_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330760` .. `0x33076f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330760
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindFxSystemBP @ 0x53e490 | FxManager_c
 * TYPE: char * | char
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

FxSystemBP_c * __thiscall FxManager_c::FindFxSystemBP(FxManager_c *this,char *name)

{
  FxSystemBP_c *pFVar1;
  
  pFVar1 = FindFxSystemBP(this,name);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33076c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e490, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33076c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |
| pFVar1 | FxSystemBP_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330760 | — |
| stmt_0 | StmtNode | call | 0x33076c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33076c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33076c | (register, 0x4000, 8) = (ram, 0x53e490, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x53e490, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33076c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330760\n0x33076c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330760 | 0x33076c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330760\n0x33076f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330760 | 0x33076f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindFxSystemBP["FindFxSystemBP"]
    Initialise_caller["Initialise"]
    Initialise_caller --> FindFxSystemBP
    FindFxSystemBP_callee["FindFxSystemBP"]
    FindFxSystemBP -->|"call"| FindFxSystemBP_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CObjectData` | `0x6536ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindFxSystemBP` | `FxManager_c` | `0x53e490` | `0x33076c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6538c8` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FxManager_c::FindFxSystemBP | FxManager_c | DATA | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

