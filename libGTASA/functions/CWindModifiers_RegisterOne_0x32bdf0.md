# Function: `RegisterOne`

> **Qualified Name:** `CWindModifiers::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bdf0` |
| **Signature** | `void RegisterOne(CVector Coors, Int32 Type, float Multiplier)` |
| **Return Type** | `void` |
| **Namespace** | `CWindModifiers` |
| **Class** | `CWindModifiers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bdf0` .. `0x32bdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bdf0
 * Qualified namespace: CWindModifiers
 * Class / struct (namespace): CWindModifiers
 * Signature: void RegisterOne(CVector Coors, Int32 Type, float Multiplier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterOne @ 0x7f2fb8 | CWindModifiers
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 */

void CWindModifiers::RegisterOne(CVector Coors,Int32 Type,float Multiplier)

{
  RegisterOne(Coors,Type,Multiplier);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bdfc` | **CALL** | `` | `(ram, 0x7f2fb8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (regi...` | Direct function call |
| 1 | `0x32bdfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Multiplier | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int32 sdword | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Multiplier | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bdf0 | — |
| stmt_0 | StmtNode | call | 0x32bdfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f2fb8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32bdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bdfc | (ram, 0x7f2fb8, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 4), (register, 0x5060, 4)) |  | (ram, 0x7f2fb8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (re... | inferred |
| 1 | 0x32bdfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bdf0\n0x32bdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bdf0 | 0x32bdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bdf0\n0x32bdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bdf0 | 0x32bdff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int32 sdword |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Multiplier | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2fb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> RegisterOne
    RegisterOne_callee["RegisterOne"]
    RegisterOne -->|"call"| RegisterOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterOne` | `CWindModifiers` | `0x7f2fb8` | `0x32bdfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x794dc8` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWindModifiers::RegisterOne | CWindModifiers | DATA | Yes | Yes |

## Class Context: `CWindModifiers`

```mermaid
classDiagram
    class CWindModifiers {
        undefined ?
        FindWindModifier()
        RegisterOne()
        RegisterOne()
        FindWindModifier()
    }
    note "No inheritance relations found"
```

