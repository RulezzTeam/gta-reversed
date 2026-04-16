# Function: `Add`

> **Qualified Name:** `BreakManager_c::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c770` |
| **Signature** | `bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float error, int32 breakStyle)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c770` .. `0x32c77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c770
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float error, int32 breakStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x63b0b0 | BreakManager_c
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwV3d * | RwV3d
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool8 __thiscall
BreakManager_c::Add(BreakManager_c *this,CObject *pObject,RwV3d *vel,float error,int32 breakStyle)

{
  bool8 bVar1;
  
  bVar1 = Add(this,pObject,vel,error,breakStyle);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c77c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63b0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c77c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| vel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| breakStyle | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| error | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 1 |
| vel | RwV3d * | 1 |
| pObject | CObject * | 1 |
| breakStyle | typedef int32 sdword | 1 |
| error | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c770 | — |
| stmt_0 | StmtNode | call | 0x32c77c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63b0b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c77c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c77c | (register, 0x4000, 1) = (ram, 0x63b0b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4)) | (register, 0x4000, 1) | (ram, 0x63b0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c77c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c77c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c770\n0x32c77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c770 | 0x32c77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c770\n0x32c77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c770 | 0x32c77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |
| parameter | vel | RwV3d * |
| parameter | pObject | CObject * |
| parameter | breakStyle | typedef int32 sdword |
| parameter | error | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> Add
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> Add
    ObjectFireDamage_caller["ObjectFireDamage"]
    ObjectFireDamage_caller --> Add
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `BreakManager_c` | `0x63b0b0` | `0x32c77c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d1a8` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ee18` | CObject::ObjectFireDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc06c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | BreakManager_c::Add | BreakManager_c | DATA | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

