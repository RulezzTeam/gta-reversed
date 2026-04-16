# Function: `TryToFreeUpWaterCreatures`

> **Qualified Name:** `WaterCreatureManager_c::TryToFreeUpWaterCreatures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fd40` |
| **Signature** | `int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32 numToFree)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fd40` .. `0x32fd4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fd40
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32 numToFree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TryToFreeUpWaterCreatures @ 0x7b85b0 | WaterCreatureManager_c
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

int32 __thiscall
WaterCreatureManager_c::TryToFreeUpWaterCreatures(WaterCreatureManager_c *this,int32 numToFree)

{
  int32 iVar1;
  
  iVar1 = TryToFreeUpWaterCreatures(this,numToFree);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fd4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b85b0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32fd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32fd4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| numToFree | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |
| numToFree | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fd40 | — |
| stmt_0 | StmtNode | call | 0x32fd4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7b85b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fd4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fd4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fd4c | (register, 0x4000, 4) = (ram, 0x7b85b0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7b85b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32fd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32fd4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd40\n0x32fd4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fd40 | 0x32fd4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd40\n0x32fd4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fd40 | 0x32fd4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreatureManager_c * |
| parameter | numToFree | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b85b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToFreeUpWaterCreatures["TryToFreeUpWaterCreatures"]
    Create_caller["Create"]
    Create_caller --> TryToFreeUpWaterCreatures
    Create_caller["Create"]
    Create_caller --> TryToFreeUpWaterCreatures
    TryToFreeUpWaterCreatures_callee["TryToFreeUpWaterCreatures"]
    TryToFreeUpWaterCreatures -->|"call"| TryToFreeUpWaterCreatures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CObject` | `0x63c19c` |
| `Create` | `CObject` | `0x63c4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x7b85b0` | `0x32fd4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63c334` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c658` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | DATA | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

