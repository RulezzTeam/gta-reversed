# Function: `PickGangCar`

> **Qualified Name:** `CPopulation::PickGangCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0f50` |
| **Signature** | `Int32 PickGangCar(Int32 Gang)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6d0f50` .. `0x6d0f6b` |

## Function Metadata

**Comment:**

Population.cpp:4919
DWARF DIE: e47bf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0f50
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 PickGangCar(Int32 Gang)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickRandomCar @ 0x6d0f6c | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:4919
   DWARF DIE: e47bf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPopulation::PickGangCar(Int32 Gang)

{
  Int32 IVar1;
  
  IVar1 = CLoadedCarGroup::PickRandomCar(m_LoadedGangCars + Gang,false,false);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0f64` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6d0f64` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d0f64` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6d0f68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 4 | `0x6d0f68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x6d0f68` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 12 | 20 | 8 |
| Gang | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Gang | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |
| Gang | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0f50 | — |
| stmt_0 | StmtNode | assignment | 0x6d0f64 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d0f64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0f64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | call | 0x6d0f68 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_8 | StmtNode | return | 0x6d0f68 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0f68 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0f64 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6d0f64 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 2 | 0x6d0f64 | (register, 0x4000, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)) | (register, 0x4000, 8) | (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x2e, 8) | inferred |
| 3 | 0x6d0f68 | (register, 0x4000, 4) = (ram, 0x6d0f6c, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 4 | 0x6d0f68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x6d0f68 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0f50\n0x6d0f68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0f50 | 0x6d0f68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0f50\n0x6d0f6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0f50 | 0x6d0f6b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Gang | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0f6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickGangCar["PickGangCar"]
    PickGangCar_caller["PickGangCar"]
    PickGangCar_caller --> PickGangCar
    PickRandomCar_callee["PickRandomCar"]
    PickGangCar -->|"call"| PickRandomCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickGangCar` | `CPopulation` | `0x32ebe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` | `0x6d0f68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486a0` | — | — | DATA | No | Yes |
| `0x32ebec` | CPopulation::PickGangCar | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e528` | — | — | INDIRECTION | No | Yes |
| `0x8e8d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPopulation::PickGangCar | CPopulation | DATA | Yes | Yes |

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

