# Function: `CreateCarGenerator`

> **Qualified Name:** `CTheCarGenerators::CreateCarGenerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326870` |
| **Signature** | `Int32 CreateCarGenerator(float x, float y, float z, float rot, int VisMod, Int16 car_rmap1, Int16 car_rmap2, Bool8 high_priority, UInt8 chance_of_alarm, UInt8 chance_of_locked, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326870` .. `0x32687f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326870
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: Int32 CreateCarGenerator(float x, float y, float z, float rot, int VisMod, Int16 car_rmap1, Int16 car_rmap2, Bool8 high_priority, UInt8 chance_of_alarm, UInt8 chance_of_locked, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateCarGenerator @ 0x7905fc | CTheCarGenerators
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CTheCarGenerators::CreateCarGenerator
                (float x,float y,float z,float rot,int VisMod,Int16 car_rmap1,Int16 car_rmap2,
                Bool8 high_priority,UInt8 chance_of_alarm,UInt8 chance_of_locked,UInt16 imin_delay,
                UInt16 imax_delay,uint8 level,Bool8 ignore_population_limit)

{
  Int32 IVar1;
  
  IVar1 = CreateCarGenerator(x,y,z,rot,VisMod,car_rmap1,car_rmap2,high_priority,chance_of_alarm,
                             chance_of_locked,imin_delay,imax_delay,level,ignore_population_limit);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32687c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7905fc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32687c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32687c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| rot | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| car_rmap1 | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| VisMod | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| high_priority | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| car_rmap2 | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| chance_of_locked | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| chance_of_alarm | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| imax_delay | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| imin_delay | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| ignore_population_limit | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| level | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 32 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| rot | float | 1 |
| z | float | 1 |
| car_rmap1 | typedef Int16 sword | 1 |
| VisMod | int | 1 |
| high_priority | typedef Bool8 uchar | 1 |
| car_rmap2 | typedef Int16 sword | 1 |
| chance_of_locked | typedef UInt8 uchar | 1 |
| chance_of_alarm | typedef UInt8 uchar | 1 |
| imax_delay | typedef UInt16 word | 1 |
| imin_delay | typedef UInt16 word | 1 |
| ignore_population_limit | typedef Bool8 uchar | 1 |
| level | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| VisMod | int | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 15 | Edges: 16

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326870 | — |
| stmt_0 | StmtNode | call | 0x32687c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7905fc, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32687c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32687c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32687c | (register, 0x4000, 4) = (ram, 0x7905fc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 4), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 2), (register, 0x4038, 2), (stack, 0x0, 1), (stack, 0x8, 1)) | (register, 0x4000, 4) | (ram, 0x7905fc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32687c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32687c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | level | typedef uint8 uchar | parameter | 0 | 0 | 0 |
| 8 | ignore_population_limit | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326870\n0x32687c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326870 | 0x32687c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326870\n0x32687f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326870 | 0x32687f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | rot | float |
| parameter | z | float |
| parameter | car_rmap1 | typedef Int16 sword |
| parameter | VisMod | int |
| parameter | high_priority | typedef Bool8 uchar |
| parameter | car_rmap2 | typedef Int16 sword |
| parameter | chance_of_locked | typedef UInt8 uchar |
| parameter | chance_of_alarm | typedef UInt8 uchar |
| parameter | imax_delay | typedef UInt16 word |
| parameter | imin_delay | typedef UInt16 word |
| parameter | ignore_population_limit | typedef Bool8 uchar |
| parameter | level | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7905fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCarGenerator["CreateCarGenerator"]
    LoadCarGenerator_caller["LoadCarGenerator"]
    LoadCarGenerator_caller --> CreateCarGenerator
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> CreateCarGenerator
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CreateCarGenerator
    CreateCarGenerator_callee["CreateCarGenerator"]
    CreateCarGenerator -->|"call"| CreateCarGenerator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarGenerator` | `CFileLoader` | `0x5d25f0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateCarGenerator` | `CTheCarGenerators` | `0x7905fc` | `0x32687c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2644` | CFileLoader::LoadCarGenerator | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d8b0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a758` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | DATA | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

