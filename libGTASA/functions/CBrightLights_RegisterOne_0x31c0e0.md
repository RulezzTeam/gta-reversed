# Function: `RegisterOne`

> **Qualified Name:** `CBrightLights::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c0e0` |
| **Signature** | `void RegisterOne(CVector Coors, CVector Up, CVector Side, CVector Front, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue)` |
| **Return Type** | `void` |
| **Namespace** | `CBrightLights` |
| **Class** | `CBrightLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c0e0` .. `0x31c0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c0e0
 * Qualified namespace: CBrightLights
 * Class / struct (namespace): CBrightLights
 * Signature: void RegisterOne(CVector Coors, CVector Up, CVector Side, CVector Front, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterOne @ 0x7e702c | CBrightLights
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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

void CBrightLights::RegisterOne
               (CVector Coors,CVector Up,CVector Side,CVector Front,UInt8 Type,UInt8 Red,UInt8 Green
               ,UInt8 Blue)

{
  RegisterOne(Coors,Up,Side,Front,Type,Red,Green,Blue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c0ec` | **CALL** | `` | `(ram, 0x7e702c, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack...` | Direct function call |
| 1 | `0x31c0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| Front | (stack, 0x10, 12) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Side | (stack, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Up | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |
| Front | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Side | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Up | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c0e0 | — |
| stmt_0 | StmtNode | call | 0x31c0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7e702c, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c0ec | (ram, 0x7e702c, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack, 0x0, 12), (stack, 0x10, 12), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x7e702c, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (sta... | inferred |
| 1 | 0x31c0ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Side | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | Front | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0e0\n0x31c0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c0e0 | 0x31c0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0e0\n0x31c0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c0e0 | 0x31c0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |
| parameter | Front | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Side | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Up | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e702c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> RegisterOne
    RegisterOne_callee["RegisterOne"]
    RegisterOne -->|"call"| RegisterOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterOne` | `CBrightLights` | `0x7e702c` | `0x31c0ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533024` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CBrightLights::RegisterOne | CBrightLights | DATA | Yes | Yes |

## Class Context: `CBrightLights`

```mermaid
classDiagram
    class CBrightLights {
        undefined ?
        RegisterOne()
        RenderOutGeometryBuffer()
        Init()
        Render()
        RenderOutGeometryBuffer()
    }
    note "No inheritance relations found"
```

