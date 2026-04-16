# Function: `AddOne`

> **Qualified Name:** `CSetPieces::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327440` |
| **Signature** | `void AddOne(UInt8 Type, CVector2D ActivationAreaMin, CVector2D ActivationAreaMax, CVector2D GenerationCoors1, CVector2D HelperPoint1, CVector2D GenerationCoors2, CVector2D HelperPoint2)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327440` .. `0x32744f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327440
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: void AddOne(UInt8 Type, CVector2D ActivationAreaMin, CVector2D ActivationAreaMax, CVector2D GenerationCoors1, CVector2D HelperPoint1, CVector2D GenerationCoors2, CVector2D HelperPoint2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x52cc9c | CSetPieces
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void CSetPieces::AddOne(UInt8 Type,CVector2D ActivationAreaMin,CVector2D ActivationAreaMax,
                       CVector2D GenerationCoors1,CVector2D HelperPoint1,CVector2D GenerationCoors2,
                       CVector2D HelperPoint2)

{
  AddOne(Type,ActivationAreaMin,ActivationAreaMax,GenerationCoors1,HelperPoint1,GenerationCoors2,
         HelperPoint2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32744c` | **CALL** | `` | `(ram, 0x52cc9c, 8), (register, 0x4000, 1), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1 | `0x32744c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ActivationAreaMax | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |
| ActivationAreaMin | (VARIABLE, 0x10, 8) | ? | — | 11 | 11 | 0 |
| HelperPoint1 | (VARIABLE, 0x30, 8) | ? | — | 11 | 11 | 0 |
| GenerationCoors1 | (VARIABLE, 0x20, 8) | ? | — | 11 | 11 | 0 |
| HelperPoint2 | (stack, 0x8, 8) | ? | — | 11 | 11 | 0 |
| GenerationCoors2 | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ActivationAreaMax | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ActivationAreaMin | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| HelperPoint1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| GenerationCoors1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| Type | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327440 | — |
| stmt_0 | StmtNode | call | 0x32744c | 0 |
| expr_1 | ExprNode | None (ram, 0x52cc9c, 8), (register, 0x4000, 1), (VARIABLE, 0x10, 8), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x32744c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32744c | (ram, 0x52cc9c, 8)((register, 0x4000, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8), (stack, 0x0, 8), (stack, 0x8, 8)) |  | (ram, 0x52cc9c, 8), (register, 0x4000, 1), (VARIABLE, 0x10, 8), (VA... | inferred |
| 1 | 0x32744c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | parameter | 0 | 0 | 0 |
| 8 | HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327440\n0x32744c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327440 | 0x32744c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327440\n0x32744f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327440 | 0x32744f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ActivationAreaMax | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ActivationAreaMin | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | HelperPoint1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | GenerationCoors1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | Type | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cc9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CSetPieces` | `0x52cc9c` | `0x32744c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51da64` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSetPieces::AddOne | CSetPieces | DATA | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

