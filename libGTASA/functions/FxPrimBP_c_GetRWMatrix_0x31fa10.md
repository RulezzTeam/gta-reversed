# Function: `GetRWMatrix`

> **Qualified Name:** `FxPrimBP_c::GetRWMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fa10` |
| **Signature** | `void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fa10` .. `0x31fa1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fa10
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRWMatrix @ 0x53ea74 | FxPrimBP_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 */

void __thiscall FxPrimBP_c::GetRWMatrix(FxPrimBP_c *this,RwMatrix *mat)

{
  GetRWMatrix(this,mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fa1c` | **CALL** | `` | `(ram, 0x53ea74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31fa1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | RwMatrix * | 1 |
| this | FxPrimBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fa10 | — |
| stmt_0 | StmtNode | call | 0x31fa1c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ea74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fa1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fa1c | (ram, 0x53ea74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53ea74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31fa1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa10\n0x31fa1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fa10 | 0x31fa1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa10\n0x31fa1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fa10 | 0x31fa1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | RwMatrix * |
| parameter | this | FxPrimBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ea74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRWMatrix["GetRWMatrix"]
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> GetRWMatrix
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> GetRWMatrix
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> GetRWMatrix
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> GetRWMatrix
    GetRWMatrix_callee["GetRWMatrix"]
    GetRWMatrix -->|"call"| GetRWMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRWMatrix` | `FxPrimBP_c` | `0x53ea74` | `0x31fa1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538f38` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539460` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53915c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a30` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FxPrimBP_c::GetRWMatrix | FxPrimBP_c | DATA | Yes | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
