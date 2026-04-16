# Function: `GetCompositeMatrix`

> **Qualified Name:** `FxSystem_c::GetCompositeMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322750` |
| **Signature** | `void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322750` .. `0x32275f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322750
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCompositeMatrix @ 0x53fee4 | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::GetCompositeMatrix(FxSystem_c *this,RwMatrix *compMat)

{
  GetCompositeMatrix(this,compMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32275c` | **CALL** | `` | `(ram, 0x53fee4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32275c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| compMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compMat | RwMatrix * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322750 | — |
| stmt_0 | StmtNode | call | 0x32275c | 0 |
| expr_1 | ExprNode | None (ram, 0x53fee4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32275c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32275c | (ram, 0x53fee4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53fee4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32275c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322750\n0x32275c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322750 | 0x32275c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322750\n0x32275f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322750 | 0x32275f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compMat | RwMatrix * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fee4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCompositeMatrix["GetCompositeMatrix"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetCompositeMatrix
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> GetCompositeMatrix
    Render_caller["Render"]
    Render_caller --> GetCompositeMatrix
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetCompositeMatrix
    GetCompositeMatrix_callee["GetCompositeMatrix"]
    GetCompositeMatrix -->|"call"| GetCompositeMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `UpdateParameters` | `CAEFireAudioEntity` | `0x570ecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCompositeMatrix` | `FxSystem_c` | `0x53fee4` | `0x32275c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537814` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385d0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570efc` | CAEFireAudioEntity::UpdateParameters | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799528` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | FxSystem_c::GetCompositeMatrix | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

