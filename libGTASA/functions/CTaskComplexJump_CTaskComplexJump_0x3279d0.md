# Function: `CTaskComplexJump`

> **Qualified Name:** `CTaskComplexJump::CTaskComplexJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3279d0` |
| **Signature** | `void CTaskComplexJump(CTaskComplexJump * this, int32 nForceClimb)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3279d0` .. `0x3279df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3279d0
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: void CTaskComplexJump(CTaskComplexJump * this, int32 nForceClimb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexJump @ 0x747668 | CTaskComplexJump
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CTaskComplexJump::CTaskComplexJump(CTaskComplexJump *this,int32 nForceClimb)

{
  CTaskComplexJump(this,nForceClimb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3279dc` | **CALL** | `` | `(ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3279dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nForceClimb | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexJump * | 1 |
| nForceClimb | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3279d0 | — |
| stmt_0 | StmtNode | call | 0x3279dc | 0 |
| expr_1 | ExprNode | None (ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3279dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3279dc | (ram, 0x747668, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3279dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279d0\n0x3279dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3279d0 | 0x3279dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279d0\n0x3279df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3279d0 | 0x3279df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexJump * |
| parameter | nForceClimb | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747668, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexJump["CTaskComplexJump"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexJump
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexJump
    CTaskComplexJump_callee["CTaskComplexJump"]
    CTaskComplexJump -->|"call"| CTaskComplexJump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskComplexClimb` | `0x4fddb4` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x747668` | `0x3279dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fddd0` | CTaskComplexClimb::Clone | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fca1c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexJump::CTaskComplexJump | CTaskComplexJump | DATA | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
