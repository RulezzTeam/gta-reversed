# Function: `CheckPointSave`

> **Qualified Name:** `CPad::CheckPointSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc21c` |
| **Signature** | `void CheckPointSave(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5dc21c` .. `0x5dc233` |

## Function Metadata

**Comment:**

Pad.cpp:4633
DWARF DIE: a1073c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc21c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void CheckPointSave(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveGameForPause @ 0x320170 | (global)
 */

/* Pad.cpp:4633
   DWARF DIE: a1073c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPad::CheckPointSave(void)

{
  SaveGameForPause(eOddjobSave,(char *)CTheScripts::pActiveScripts->ScriptName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5dc230` | **CALL** | `` | `(ram, 0x320170, 8), (const, 0x4, 4), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x5dc230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x5dc230` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5dc230` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 5 | `0x5dc230` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc21c | — |
| stmt_0 | StmtNode | assignment | 0x5dc22c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5dc230 | 1 |
| expr_3 | ExprNode | None (ram, 0x320170, 8), (const, 0x4, 4), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x5dc230 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dc230 | 3 |
| expr_7 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dc230 | 4 |
| expr_9 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc230 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc22c | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 1 | 0x5dc230 | (ram, 0x320170, 8)((const, 0x4, 4), (unique, 0x10000011, 8)) |  | (ram, 0x320170, 8), (const, 0x4, 4), (unique, 0x10000011, 8) | inferred |
| 2 | 0x5dc230 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x5dc230 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd, 4) | inferred |
| 4 | 0x5dc230 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 5 | 0x5dc230 | (unique, 0x10000011, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000011, 8) | (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc21c\n0x5dc230"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc21c | 0x5dc230 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc21c\n0x5dc233"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc21c | 0x5dc233 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckPointSave["CheckPointSave"]
    SaveGameForPause_callee["SaveGameForPause"]
    CheckPointSave -->|"call"| SaveGameForPause_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveGameForPause` | `—` | `0x320170` | `0x5dc230` | No | Yes | SaveGameForPause |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a60` | — | — | INDIRECTION | No | Yes |
| `0x8d0a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPad::CheckPointSave | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

