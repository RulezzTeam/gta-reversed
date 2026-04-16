# Function: `GetLookAtEntity`

> **Qualified Name:** `CTaskSimpleIKLookAt::GetLookAtEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d40` |
| **Signature** | `CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d40` .. `0x321d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d40
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookAtEntity @ 0x6f7974 | CTaskSimpleIKLookAt
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */

CEntity * __thiscall CTaskSimpleIKLookAt::GetLookAtEntity(CTaskSimpleIKLookAt *this)

{
  CEntity *pCVar1;
  
  pCVar1 = GetLookAtEntity(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f7974, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CTaskSimpleIKLookAt * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321d40 | — |
| stmt_0 | StmtNode | call | 0x321d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f7974, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d4c | (register, 0x4000, 8) = (ram, 0x6f7974, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6f7974, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321d4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d40\n0x321d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d40 | 0x321d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d40\n0x321d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d40 | 0x321d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7974, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookAtEntity["GetLookAtEntity"]
    GetLookAtEntity_caller["GetLookAtEntity"]
    GetLookAtEntity_caller --> GetLookAtEntity
    GetLookAtEntity_callee["GetLookAtEntity"]
    GetLookAtEntity -->|"call"| GetLookAtEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookAtEntity` | `IKChainManager_c` | `0x6d3b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookAtEntity` | `CTaskSimpleIKLookAt` | `0x6f7974` | `0x321d4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3b30` | IKChainManager_c::GetLookAtEntity | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleIKLookAt::GetLookAtEntity | CTaskSimpleIKLookAt | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
