# Function: `ExtinguishAllCarFiresInArea`

> **Qualified Name:** `CWorld::ExtinguishAllCarFiresInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325750` |
| **Signature** | `void ExtinguishAllCarFiresInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325750` .. `0x32575f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325750
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ExtinguishAllCarFiresInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtinguishAllCarFiresInArea @ 0x611280 | CWorld
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CWorld::ExtinguishAllCarFiresInArea(CVector Centre,float Radius)

{
  ExtinguishAllCarFiresInArea(Centre,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32575c` | **CALL** | `` | `(ram, 0x611280, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x32575c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325750 | — |
| stmt_0 | StmtNode | call | 0x32575c | 0 |
| expr_1 | ExprNode | None (ram, 0x611280, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32575c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32575c | (ram, 0x611280, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x611280, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x32575c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325750\n0x32575c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325750 | 0x32575c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325750\n0x32575f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325750 | 0x32575f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtinguishAllCarFiresInArea["ExtinguishAllCarFiresInArea"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ExtinguishAllCarFiresInArea
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> ExtinguishAllCarFiresInArea
    ExtinguishAllCarFiresInArea_callee["ExtinguishAllCarFiresInArea"]
    ExtinguishAllCarFiresInArea -->|"call"| ExtinguishAllCarFiresInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtinguishAllCarFiresInArea` | `CWorld` | `0x611280` | `0x32575c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0a34` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b714` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWorld::ExtinguishAllCarFiresInArea | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

