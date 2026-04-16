# Function: `CCutsceneObject`

> **Qualified Name:** `CCutsceneObject::CCutsceneObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e470` |
| **Signature** | `void CCutsceneObject(CCutsceneObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e470` .. `0x32e47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e470
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void CCutsceneObject(CCutsceneObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CCutsceneObject @ 0x650b34 | CCutsceneObject
 * TYPE: CCutsceneObject * | CCutsceneObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CCutsceneObject::CCutsceneObject(CCutsceneObject *this)

{
  CCutsceneObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e47c` | **CALL** | `` | `(ram, 0x650b34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e47c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e470 | — |
| stmt_0 | StmtNode | call | 0x32e47c | 0 |
| expr_1 | ExprNode | None (ram, 0x650b34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e47c | (ram, 0x650b34, 8)((register, 0x4000, 8)) |  | (ram, 0x650b34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e47c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e470\n0x32e47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e470 | 0x32e47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e470\n0x32e47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e470 | 0x32e47f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x650b34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCutsceneObject["CCutsceneObject"]
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> CCutsceneObject
    CCutsceneObject_callee["CCutsceneObject"]
    CCutsceneObject -->|"call"| CCutsceneObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CCutsceneObject` | `CCutsceneObject` | `0x650b34` | `0x32e47c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64fb10` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCutsceneObject::CCutsceneObject | CCutsceneObject | DATA | Yes | Yes |

## Class Context: `CCutsceneObject`

```mermaid
classDiagram
    class CCutsceneObject {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CCutsceneObject()
        virtual SetupLighting()
        virtual RemoveLighting()
        CCutsceneObject()
        virtual ~CCutsceneObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930f00`
