# Function: `CTaskInteriorUseInfo`

> **Qualified Name:** `CTaskInteriorUseInfo::CTaskInteriorUseInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c720` |
| **Signature** | `void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this, InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c720` .. `0x32c72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c720
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this, InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskInteriorUseInfo @ 0x7419f4 | CTaskInteriorUseInfo
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskInteriorUseInfo::CTaskInteriorUseInfo
          (CTaskInteriorUseInfo *this,InteriorInfo_t *pInteriorInfo,Interior_c *pInterior,
          int32 duration,bool8 doInstantly)

{
  CTaskInteriorUseInfo(this,pInteriorInfo,pInterior,duration,doInstantly);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c72c` | **CALL** | `` | `(ram, 0x7419f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pInterior | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pInteriorInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| doInstantly | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| duration | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorUseInfo * | 1 |
| pInterior | Interior_c * | 1 |
| pInteriorInfo | InteriorInfo_t * | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| duration | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c720 | — |
| stmt_0 | StmtNode | call | 0x32c72c | 0 |
| expr_1 | ExprNode | None (ram, 0x7419f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c72c | (ram, 0x7419f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x7419f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c720\n0x32c72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c720 | 0x32c72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c720\n0x32c72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c720 | 0x32c72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorUseInfo * |
| parameter | pInterior | Interior_c * |
| parameter | pInteriorInfo | InteriorInfo_t * |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | duration | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7419f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorUseInfo["CTaskInteriorUseInfo"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskInteriorUseInfo
    ComputeInteriorUseInfoResponse_caller["ComputeInteriorUseInfoResponse"]
    ComputeInteriorUseInfoResponse_caller --> CTaskInteriorUseInfo
    CTaskInteriorUseInfo_callee["CTaskInteriorUseInfo"]
    CTaskInteriorUseInfo -->|"call"| CTaskInteriorUseInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeInteriorUseInfoResponse` | `CEventHandler` | `0x55870c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x7419f4` | `0x32c72c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558738` | CEventHandler::ComputeInteriorUseInfoResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551794` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskInteriorUseInfo::CTaskInteriorUseInfo | CTaskInteriorUseInfo | DATA | Yes | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
