# Function: `LeavesFootsteps`

> **Qualified Name:** `SurfaceInfos_c::LeavesFootsteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3269f0` |
| **Signature** | `bool8 LeavesFootsteps(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3269f0` .. `0x3269ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3269f0
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: bool8 LeavesFootsteps(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LeavesFootsteps @ 0x601c7c | SurfaceInfos_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

bool8 __thiscall SurfaceInfos_c::LeavesFootsteps(SurfaceInfos_c *this,uint32 surfaceId)

{
  bool8 bVar1;
  
  bVar1 = LeavesFootsteps(this,surfaceId);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3269fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x601c7c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3269fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3269fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| surfaceId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceId | typedef uint32 dword | 1 |
| this | SurfaceInfos_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3269f0 | — |
| stmt_0 | StmtNode | call | 0x3269fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x601c7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3269fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3269fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3269fc | (register, 0x4000, 1) = (ram, 0x601c7c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x601c7c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3269fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3269fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3269f0\n0x3269fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3269f0 | 0x3269fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3269f0\n0x3269ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3269f0 | 0x3269ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceId | typedef uint32 dword |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601c7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LeavesFootsteps["LeavesFootsteps"]
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> LeavesFootsteps
    LeavesFootsteps_callee["LeavesFootsteps"]
    LeavesFootsteps -->|"call"| LeavesFootsteps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoFootLanded` | `CPed` | `0x69a79c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LeavesFootsteps` | `SurfaceInfos_c` | `0x601c7c` | `0x3269fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69a934` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | SurfaceInfos_c::LeavesFootsteps | SurfaceInfos_c | DATA | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

