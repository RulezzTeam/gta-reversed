# Function: `GetPad`

> **Qualified Name:** `CPad::GetPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db628` |
| **Signature** | `CPad * GetPad(int32 nPadNumber)` |
| **Return Type** | `CPad *` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5db628` .. `0x5db63b` |

## Function Metadata

**Comment:**

Pad.cpp:2001
DWARF DIE: a0cf21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5db628
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: CPad * GetPad(int32 nPadNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Pad.cpp:2001
   DWARF DIE: a0cf21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPad * CPad::GetPad(int32 nPadNumber)

{
  return Pads + nPadNumber;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db634` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5db634` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5db634` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5db638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPadNumber | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPadNumber | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5db628 | — |
| stmt_0 | StmtNode | assignment | 0x5db634 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5db634 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5db634 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x5db638 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5db634 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5db634 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 2 | 0x5db634 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x158, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x158, 8) | inferred |
| 3 | 0x5db638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5db628\n0x5db638"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db628 | 0x5db638 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5db628\n0x5db63b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5db628 | 0x5db63b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPadNumber | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPad["GetPad"]
    GetPad_caller["GetPad"]
    GetPad_caller --> GetPad
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948dc0` | — | — | DATA | No | Yes |
| `0x32fa2c` | CPad::GetPad | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a38` | — | — | INDIRECTION | No | Yes |
| `0x8d0998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPad::GetPad | CPad | DATA | Yes | Yes |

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

