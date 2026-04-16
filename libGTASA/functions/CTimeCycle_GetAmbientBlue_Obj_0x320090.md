# Function: `GetAmbientBlue_Obj`

> **Qualified Name:** `CTimeCycle::GetAmbientBlue_Obj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320090` |
| **Signature** | `float GetAmbientBlue_Obj(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320090` .. `0x32009f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320090
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientBlue_Obj(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientBlue_Obj @ 0x6042bc | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientBlue_Obj(void)

{
  float fVar1;
  
  fVar1 = GetAmbientBlue_Obj();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32009c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6042bc, 8)` | Direct function call |
| 1 | `0x32009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320090 | — |
| stmt_0 | StmtNode | call | 0x32009c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6042bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32009c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32009c | (register, 0x5000, 4) = (ram, 0x6042bc, 8)() | (register, 0x5000, 4) | (ram, 0x6042bc, 8) | inferred |
| 1 | 0x32009c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320090\n0x32009c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320090 | 0x32009c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320090\n0x32009f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320090 | 0x32009f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6042bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientBlue_Obj["GetAmbientBlue_Obj"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> GetAmbientBlue_Obj
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetAmbientBlue_Obj
    GetAmbientBlue_Obj_callee["GetAmbientBlue_Obj"]
    GetAmbientBlue_Obj -->|"call"| GetAmbientBlue_Obj_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientBlue_Obj` | `CTimeCycle` | `0x6042bc` | `0x32009c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5e90` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773c4c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTimeCycle::GetAmbientBlue_Obj | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

