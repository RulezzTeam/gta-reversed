# Function: `PreUpdateOnceForNewCameraPos`

> **Qualified Name:** `CPlantMgr::PreUpdateOnceForNewCameraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eed0` |
| **Signature** | `bool8 PreUpdateOnceForNewCameraPos(CVector * newCameraPos)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eed0` .. `0x31eedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eed0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 PreUpdateOnceForNewCameraPos(CVector * newCameraPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreUpdateOnceForNewCameraPos @ 0x48f6b0 | CPlantMgr
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 */

bool8 CPlantMgr::PreUpdateOnceForNewCameraPos(CVector *newCameraPos)

{
  bool8 bVar1;
  
  bVar1 = PreUpdateOnceForNewCameraPos(newCameraPos);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eedc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x48f6b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31eedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31eedc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| newCameraPos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newCameraPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eed0 | — |
| stmt_0 | StmtNode | call | 0x31eedc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x48f6b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31eedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eedc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eedc | (register, 0x4000, 1) = (ram, 0x48f6b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x48f6b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31eedc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31eedc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eed0\n0x31eedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eed0 | 0x31eedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eed0\n0x31eedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eed0 | 0x31eedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newCameraPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48f6b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PreUpdateOnceForNewCameraPos["PreUpdateOnceForNewCameraPos"]
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> PreUpdateOnceForNewCameraPos
    PreUpdateOnceForNewCameraPos_callee["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos -->|"call"| PreUpdateOnceForNewCameraPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCutscene` | `CCutsceneMgr` | `0x6502ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` | `0x31eedc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650338` | CCutsceneMgr::StartCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | DATA | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

