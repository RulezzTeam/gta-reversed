# Function: `CTaskSimplePlayHandSignalAnim`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d4b0` |
| **Signature** | `void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d4b0` .. `0x31d4bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d4b0
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimplePlayHandSignalAnim @ 0x6d83e0 | CTaskSimplePlayHandSignalAnim
 * TYPE: float | float
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */

void __thiscall
CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim
          (CTaskSimplePlayHandSignalAnim *this,AnimationId animId,float fBlendDelta,
          bool8 useFatHands,bool bHoldLastFrame)

{
  CTaskSimplePlayHandSignalAnim(this,animId,fBlendDelta,useFatHands,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d4bc` | **CALL** | `` | `(ram, 0x6d83e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| useFatHands | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBlendDelta | float | 1 |
| this | CTaskSimplePlayHandSignalAnim * | 1 |
| animId | AnimationId | 1 |
| bHoldLastFrame | bool | 1 |
| useFatHands | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d4b0 | — |
| stmt_0 | StmtNode | call | 0x31d4bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d83e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d4bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d4bc | (ram, 0x6d83e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x6d83e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d4bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4b0\n0x31d4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d4b0 | 0x31d4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4b0\n0x31d4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d4b0 | 0x31d4bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimplePlayHandSignalAnim * |
| parameter | animId | AnimationId |
| parameter | bHoldLastFrame | bool |
| parameter | useFatHands | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d83e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayHandSignalAnim["CTaskSimplePlayHandSignalAnim"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimplePlayHandSignalAnim
    CTaskSimplePlayHandSignalAnim_callee["CTaskSimplePlayHandSignalAnim"]
    CTaskSimplePlayHandSignalAnim -->|"call"| CTaskSimplePlayHandSignalAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimplePlayHandSignalAnim` | `0x685ec4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d83e0` | `0x31d4bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685fa0` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
