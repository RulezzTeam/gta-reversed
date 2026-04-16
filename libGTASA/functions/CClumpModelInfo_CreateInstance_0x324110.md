# Function: `CreateInstance`

> **Qualified Name:** `CClumpModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324110` |
| **Signature** | `RwObject * CreateInstance(CClumpModelInfo * this)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324110` .. `0x32411f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324110
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwObject * CreateInstance(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateInstance @ 0x55baf0 | CClumpModelInfo
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RwObject * | RwObject
 */

RwObject * __thiscall CClumpModelInfo::CreateInstance(CClumpModelInfo *this)

{
  RwObject *pRVar1;
  
  pRVar1 = CreateInstance(this);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32411c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55baf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32411c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CClumpModelInfo * | (register, 0x4000, 8) |
| pRVar1 | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324110 | — |
| stmt_0 | StmtNode | call | 0x32411c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55baf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32411c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32411c | (register, 0x4000, 8) = (ram, 0x55baf0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x55baf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32411c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324110\n0x32411c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324110 | 0x32411c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324110\n0x32411f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324110 | 0x32411f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55baf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> CreateInstance
    CreateInstance_callee["CreateInstance"]
    CreateInstance -->|"call"| CreateInstance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` | `0x32411c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ecec` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CClumpModelInfo::CreateInstance | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
