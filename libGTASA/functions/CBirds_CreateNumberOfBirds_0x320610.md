# Function: `CreateNumberOfBirds`

> **Qualified Name:** `CBirds::CreateNumberOfBirds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320610` |
| **Signature** | `void CreateNumberOfBirds(CVector CreationCoors, CVector TargetCoors, Int32 NumBirdsToBeCreated, Int32 Type, bool bLineTest)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320610` .. `0x32061f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320610
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void CreateNumberOfBirds(CVector CreationCoors, CVector TargetCoors, Int32 NumBirdsToBeCreated, Int32 Type, bool bLineTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateNumberOfBirds @ 0x7c1844 | CBirds
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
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

void CBirds::CreateNumberOfBirds
               (CVector CreationCoors,CVector TargetCoors,Int32 NumBirdsToBeCreated,Int32 Type,
               bool bLineTest)

{
  CreateNumberOfBirds(CreationCoors,TargetCoors,NumBirdsToBeCreated,Type,bLineTest);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32061c` | **CALL** | `` | `(ram, 0x7c1844, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (regis...` | Direct function call |
| 1 | `0x32061c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| NumBirdsToBeCreated | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bLineTest | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| CreationCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int32 sdword | 1 |
| NumBirdsToBeCreated | typedef Int32 sdword | 1 |
| bLineTest | bool | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CreationCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320610 | — |
| stmt_0 | StmtNode | call | 0x32061c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c1844, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register... | — | — |
| stmt_2 | StmtNode | return | 0x32061c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32061c | (ram, 0x7c1844, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x7c1844, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (reg... | inferred |
| 1 | 0x32061c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320610\n0x32061c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320610 | 0x32061c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320610\n0x32061f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320610 | 0x32061f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int32 sdword |
| parameter | NumBirdsToBeCreated | typedef Int32 sdword |
| parameter | bLineTest | bool |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CreationCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c1844, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateNumberOfBirds["CreateNumberOfBirds"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CreateNumberOfBirds
    CreateNumberOfBirds_callee["CreateNumberOfBirds"]
    CreateNumberOfBirds -->|"call"| CreateNumberOfBirds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` | `0x32061c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502a38` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CBirds::CreateNumberOfBirds | CBirds | DATA | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

