# Function: `RegisterOne`

> **Qualified Name:** `CShinyTexts::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b790` |
| **Signature** | `void RegisterOne(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, float Tex1U, float Tex1V, float Tex2U, float Tex2V, float Tex3U, float Tex3V, float Tex4U, float Tex4V, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue, float Range)` |
| **Return Type** | `void` |
| **Namespace** | `CShinyTexts` |
| **Class** | `CShinyTexts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b790` .. `0x32b79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b790
 * Qualified namespace: CShinyTexts
 * Class / struct (namespace): CShinyTexts
 * Signature: void RegisterOne(CVector Coors1, CVector Coors2, CVector Coors3, CVector Coors4, float Tex1U, float Tex1V, float Tex2U, float Tex2V, float Tex3U, float Tex3V, float Tex4U, float Tex4V, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterOne @ 0x7e7174 | CShinyTexts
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
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void CShinyTexts::RegisterOne
               (CVector Coors1,CVector Coors2,CVector Coors3,CVector Coors4,float Tex1U,float Tex1V,
               float Tex2U,float Tex2V,float Tex3U,float Tex3V,float Tex4U,float Tex4V,UInt8 Type,
               UInt8 Red,UInt8 Green,UInt8 Blue,float Range)

{
  RegisterOne(Coors1,Coors2,Coors3,Coors4,Tex1U,Tex1V,Tex2U,Tex2V,Tex3U,Tex3V,Tex4U,Tex4V,Type,Red,
              Green,Blue,Range);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b79c` | **CALL** | `` | `(ram, 0x7e7174, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack...` | Direct function call |
| 1 | `0x32b79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors1 | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Coors3 | (stack, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Coors2 | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| Tex1U | (stack, 0x20, 4) | ? | — | 11 | 11 | 0 |
| Coors4 | (stack, 0x10, 12) | ? | — | 11 | 11 | 0 |
| Tex2U | (stack, 0x30, 4) | ? | — | 11 | 11 | 0 |
| Tex1V | (stack, 0x28, 4) | ? | — | 11 | 11 | 0 |
| Tex3U | (stack, 0x40, 4) | ? | — | 11 | 11 | 0 |
| Tex2V | (stack, 0x38, 4) | ? | — | 11 | 11 | 0 |
| Tex4U | (stack, 0x50, 4) | ? | — | 11 | 11 | 0 |
| Tex3V | (stack, 0x48, 4) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| Tex4V | (stack, 0x58, 4) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Range | (stack, 0x60, 4) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Tex1U | float | 1 |
| Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Tex2U | float | 1 |
| Tex1V | float | 1 |
| Tex3U | float | 1 |
| Tex2V | float | 1 |
| Tex4U | float | 1 |
| Tex3V | float | 1 |
| Type | typedef UInt8 uchar | 1 |
| Tex4V | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| Range | float | 1 |
| Blue | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 17

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b790 | — |
| stmt_0 | StmtNode | call | 0x32b79c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e7174, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b79c | (ram, 0x7e7174, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (stack, 0x0, 12), (stack, 0x10, 12), (stack, 0x20, 4), (stack, 0x28, 4), (stack, 0x30, 4), (stack, 0x38, 4), (stack, 0x40, 4), (stack, 0x48, 4), (stack, 0x50, 4), (stack, 0x58, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (stack, 0x60, 4)) |  | (ram, 0x7e7174, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (sta... | inferred |
| 1 | 0x32b79c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Coors3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | Coors4 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | Tex1U | float | parameter | 0 | 0 | 0 |
| 40 | Tex1V | float | parameter | 0 | 0 | 0 |
| 48 | Tex2U | float | parameter | 0 | 0 | 0 |
| 56 | Tex2V | float | parameter | 0 | 0 | 0 |
| 64 | Tex3U | float | parameter | 0 | 0 | 0 |
| 72 | Tex3V | float | parameter | 0 | 0 | 0 |
| 80 | Tex4U | float | parameter | 0 | 0 | 0 |
| 88 | Tex4V | float | parameter | 0 | 0 | 0 |
| 96 | Range | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b790\n0x32b79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b790 | 0x32b79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b790\n0x32b79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b790 | 0x32b79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors3 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Tex1U | float |
| parameter | Coors4 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Tex2U | float |
| parameter | Tex1V | float |
| parameter | Tex3U | float |
| parameter | Tex2V | float |
| parameter | Tex4U | float |
| parameter | Tex3V | float |
| parameter | Type | typedef UInt8 uchar |
| parameter | Tex4V | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | Range | float |
| parameter | Blue | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7174, 8) |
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
| `RegisterOne` | `CShinyTexts` | `0x7e7174` | `0x32b79c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53371c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CShinyTexts::RegisterOne | CShinyTexts | DATA | Yes | Yes |

## Class Context: `CShinyTexts`

```mermaid
classDiagram
    class CShinyTexts {
        undefined ?
        RegisterOne()
        Init()
        Render()
        RenderOutGeometryBuffer()
        RegisterOne()
    }
    note "No inheritance relations found"
```

