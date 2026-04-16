# Function: `Roadsign_GetNumLettersFromFlags`

> **Qualified Name:** `C2dEffect::Roadsign_GetNumLettersFromFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3318e0` |
| **Signature** | `uint16 Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3318e0` .. `0x3318ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3318e0
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: uint16 Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Roadsign_GetNumLettersFromFlags @ 0x7c1374 | C2dEffect
 * TYPE: /DWARF/2DEffect.h/CRoadsignAttrFlags
pack()
Structure CRoadsignAttrFlags {
   0   uint16:2(0)   1    | /DWARF/2DEffect.h/CRoadsignAttrFlags
pack()
Structure CRoadsignAttrFlags {
   0   uint16:2(0)   1   nNumLines   ""
   0   uint16:2(2)   1   nNumLetters   ""
   0   uint16:2(4)   1   nPaletteID   ""
}
Length: 2 Alignment: 2
 * TYPE: typedef uint16 word | typedef uint16 word
 */

uint16 C2dEffect::Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)

{
  uint16 uVar1;
  
  uVar1 = Roadsign_GetNumLettersFromFlags(rsFlags);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3318ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7c1374, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x3318ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x3318ec` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rsFlags | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags pack() Structure CRoadsignAttrFlags {    0   uint16:2(0)   1   nNumLines   ""    0   uint16:2(2)   1   nNumLetters   ""    0   uint16:2(4)   1   nPaletteID   "" } Length: 2 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags pack() Structure CRoadsignAttrFlags {    0   uint16:2(0)   1   nNumLines   ""    0   uint16:2(2)   1   nNumLetters   ""    0   uint16:2(4)   1   nPaletteID   "" } Length: 2 Alignment: 2  | (register, 0x4000, 2) |
| uVar1 | typedef uint16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3318e0 | — |
| stmt_0 | StmtNode | call | 0x3318ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7c1374, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x3318ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x3318ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3318ec | (register, 0x4000, 2) = (ram, 0x7c1374, 8)((register, 0x4000, 2)) | (register, 0x4000, 2) | (ram, 0x7c1374, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x3318ec | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x3318ec | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318e0\n0x3318ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3318e0 | 0x3318ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318e0\n0x3318ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3318e0 | 0x3318ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c1374, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Roadsign_GetNumLettersFromFlags["Roadsign_GetNumLettersFromFlags"]
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> Roadsign_GetNumLettersFromFlags
    Roadsign_GetNumLettersFromFlags_callee["Roadsign_GetNumLettersFromFlags"]
    Roadsign_GetNumLettersFromFlags -->|"call"| Roadsign_GetNumLettersFromFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Roadsign_GetNumLettersFromFlags` | `C2dEffect` | `0x7c1374` | `0x3318ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cacb4` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | C2dEffect::Roadsign_GetNumLettersFromFlags | C2dEffect | DATA | Yes | Yes |

## Class Context: `C2dEffect`

```mermaid
classDiagram
    class C2dEffect {
        CVector m_posn
        uint8 m_type
        anon_union_48_9_3a14e0a3_for_attr attr
        PluginAttach()
        Roadsign_GetPaletteIDFromFlags()
        Roadsign_GetNumLinesFromFlags()
        Roadsign_GetNumLettersFromFlags()
        PluginAttach()
    }
    note "No inheritance relations found"
```

