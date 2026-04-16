# Function: `AddCarToCheck`

> **Qualified Name:** `CStuckCarCheck::AddCarToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3277b0` |
| **Signature** | `void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8 bInWaterFlag, Int8 NumberOfNodesToCheck)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3277b0` .. `0x3277bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3277b0
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8 bInWaterFlag, Int8 NumberOfNodesToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCarToCheck @ 0x4f1470 | CStuckCarCheck
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CStuckCarCheck::AddCarToCheck
          (CStuckCarCheck *this,Int32 NewCarID,float StuckRad,UInt32 CheckEvery,Bool8 bWarpCar,
          Bool8 bStuckFlag,Bool8 bUpsideDownFlag,Bool8 bInWaterFlag,Int8 NumberOfNodesToCheck)

{
  AddCarToCheck(this,NewCarID,StuckRad,CheckEvery,bWarpCar,bStuckFlag,bUpsideDownFlag,bInWaterFlag,
                NumberOfNodesToCheck);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3277bc` | **CALL** | `` | `(ram, 0x4f1470, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3277bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| StuckRad | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| NewCarID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bWarpCar | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| CheckEvery | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bUpsideDownFlag | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bStuckFlag | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| NumberOfNodesToCheck | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bInWaterFlag | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuckCarCheck * | 1 |
| StuckRad | float | 1 |
| NewCarID | typedef Int32 sdword | 1 |
| bWarpCar | typedef Bool8 uchar | 1 |
| CheckEvery | typedef UInt32 dword | 1 |
| bUpsideDownFlag | typedef Bool8 uchar | 1 |
| bStuckFlag | typedef Bool8 uchar | 1 |
| NumberOfNodesToCheck | typedef Int8 char | 1 |
| bInWaterFlag | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3277b0 | — |
| stmt_0 | StmtNode | call | 0x3277bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f1470, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3277bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3277bc | (ram, 0x4f1470, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x4f1470, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3277bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277b0\n0x3277bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3277b0 | 0x3277bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277b0\n0x3277bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3277b0 | 0x3277bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuckCarCheck * |
| parameter | StuckRad | float |
| parameter | NewCarID | typedef Int32 sdword |
| parameter | bWarpCar | typedef Bool8 uchar |
| parameter | CheckEvery | typedef UInt32 dword |
| parameter | bUpsideDownFlag | typedef Bool8 uchar |
| parameter | bStuckFlag | typedef Bool8 uchar |
| parameter | NumberOfNodesToCheck | typedef Int8 char |
| parameter | bInWaterFlag | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCarToCheck["AddCarToCheck"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> AddCarToCheck
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddCarToCheck
    AddCarToCheck_callee["AddCarToCheck"]
    AddCarToCheck -->|"call"| AddCarToCheck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCarToCheck` | `CStuckCarCheck` | `0x4f1470` | `0x3277bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa890` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51530c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStuckCarCheck::AddCarToCheck | CStuckCarCheck | DATA | Yes | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

