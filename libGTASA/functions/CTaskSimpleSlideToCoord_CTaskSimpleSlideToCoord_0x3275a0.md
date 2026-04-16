# Function: `CTaskSimpleSlideToCoord`

> **Qualified Name:** `CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275a0` |
| **Signature** | `void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275a0` .. `0x3275af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275a0
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSlideToCoord @ 0x73d58c | CTaskSimpleSlideToCoord
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */

void __thiscall
CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord
          (CTaskSimpleSlideToCoord *this,CVector *vPos,float fHeading,float fSpeed)

{
  CTaskSimpleSlideToCoord(this,vPos,fHeading,fSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275ac` | **CALL** | `` | `(ram, 0x73d58c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3275ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSlideToCoord * | 1 |
| vPos | CVector * | 1 |
| fSpeed | float | 1 |
| fHeading | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3275a0 | — |
| stmt_0 | StmtNode | call | 0x3275ac | 0 |
| expr_1 | ExprNode | None (ram, 0x73d58c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3275ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275ac | (ram, 0x73d58c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x73d58c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3275ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275a0\n0x3275ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275a0 | 0x3275ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275a0\n0x3275af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275a0 | 0x3275af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSlideToCoord * |
| parameter | vPos | CVector * |
| parameter | fSpeed | float |
| parameter | fHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73d58c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSlideToCoord["CTaskSimpleSlideToCoord"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskSimpleSlideToCoord
    CTaskSimpleSlideToCoord_callee["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord -->|"call"| CTaskSimpleSlideToCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d58c` | `0x3275ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd5e8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
