# Function: `ChooseGangOccupation`

> **Qualified Name:** `CPopulation::ChooseGangOccupation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0088` |
| **Signature** | `int32 ChooseGangOccupation(int32 gang)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d0088` .. `0x6d008b` |

## Function Metadata

**Comment:**

Population.cpp:2866
DWARF DIE: e46008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0088
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChooseGangOccupation(int32 gang)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseGangPedModel @ 0x694be0 | CGangs
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Population.cpp:2866
   DWARF DIE: e46008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPopulation::ChooseGangOccupation(int32 gang)

{
  uint32 uVar1;
  
  uVar1 = CGangs::ChooseGangPedModel((Int16)gang);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x694be0, 8), (unique, 0x10000009, 2)` | Direct function call |
| 1 | `0x327b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327b2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x327b2c` | **SUBPIECE** | `(unique, 0x10000009, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| gang | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 12 | 23 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gang | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| gang | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b20 | — |
| stmt_0 | StmtNode | call | 0x327b2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x694be0, 8), (unique, 0x10000009, 2) | — | — |
| stmt_2 | StmtNode | return | 0x327b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327b2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x327b2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b2c | (register, 0x4000, 4) = (ram, 0x694be0, 8)((unique, 0x10000009, 2)) | (register, 0x4000, 4) | (ram, 0x694be0, 8), (unique, 0x10000009, 2) | inferred |
| 1 | 0x327b2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327b2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x327b2c | (unique, 0x10000009, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000009, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b20\n0x6d0088"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b20 | 0x6d0088 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0088\n0x6d008b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0088 | 0x6d008b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gang | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x694be0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseGangOccupation["ChooseGangOccupation"]
    ChooseGangOccupation_caller["ChooseGangOccupation"]
    ChooseGangOccupation_caller --> ChooseGangOccupation
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    ChooseGangOccupation -->|"call"| ChooseGangPedModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseGangPedModel` | `CGangs` | `0x694be0` | `0x327b2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407f8` | — | — | DATA | No | Yes |
| `0x31ee9c` | CPopulation::ChooseGangOccupation | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e4b0` | — | — | INDIRECTION | No | Yes |
| `0x8e8b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x327b20` | CGangs::ChooseGangPedModel | CPopulation::ChooseGangOccupation | CPopulation | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

