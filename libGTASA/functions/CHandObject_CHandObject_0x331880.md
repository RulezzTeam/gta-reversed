# Function: `CHandObject`

> **Qualified Name:** `CHandObject::CHandObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331880` |
| **Signature** | `void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool bLeft)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331880` .. `0x33188f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331880
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool bLeft)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHandObject @ 0x63b414 | CHandObject
 * TYPE: CPed * | CPed
 * TYPE: CHandObject * | CHandObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CHandObject::CHandObject(CHandObject *this,int32 modelId,CPed *pPed,bool bLeft)

{
  CHandObject(this,modelId,pPed,bLeft);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33188c` | **CALL** | `` | `(ram, 0x63b414, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33188c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| modelId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bLeft | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CHandObject * | 1 |
| modelId | typedef int32 sdword | 1 |
| bLeft | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331880 | — |
| stmt_0 | StmtNode | call | 0x33188c | 0 |
| expr_1 | ExprNode | None (ram, 0x63b414, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33188c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33188c | (ram, 0x63b414, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x63b414, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33188c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331880\n0x33188c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331880 | 0x33188c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331880\n0x33188f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331880 | 0x33188f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CHandObject * |
| parameter | modelId | typedef int32 sdword |
| parameter | bLeft | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b414, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHandObject["CHandObject"]
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> CHandObject
    CHandObject_callee["CHandObject"]
    CHandObject -->|"call"| CHandObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHandObject` | `CHandObject` | `0x63b414` | `0x33188c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d86e4` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d879c` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d881c` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CHandObject::CHandObject | CHandObject | DATA | Yes | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`
