# Function: `Initialise`

> **Qualified Name:** `cHandlingDataMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d3d8` |
| **Signature** | `void Initialise(cHandlingDataMgr * this)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x65d3d8` .. `0x65d40f` |

## Function Metadata

**Comment:**

Init_overlay.cpp:2277
DWARF DIE: c32be4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(cHandlingDataMgr * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65d3d8
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void Initialise(cHandlingDataMgr * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadHandlingData @ 0x65f898 | cHandlingDataMgr
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

/* Init_overlay.cpp:2277
   DWARF DIE: c32be4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(cHandlingDataMgr * this) */

void __thiscall cHandlingDataMgr::Initialise(cHandlingDataMgr *this)

{
  LoadHandlingData(this);
  this->m_aResistanceTable[2] = 0.98;
  this->m_aResistanceTable[0] = 1.0;
  this->m_aResistanceTable[1] = 0.8;
  this->m_fCoefficientOfRestitution = 0.1;
  this->m_fWheelFriction = 0.9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65d3e8` | **CALL** | `` | `(ram, 0x65f898, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x65d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7ae148, 4)` | Store value to memory address |
| 2 | `0x65d3fc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x65d3fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x65d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x65d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 6 | `0x65d400` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65d400` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x65d400` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65d400` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x65d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x3f4ccccd, 4)` | Store value to memory address |
| 11 | `0x65d400` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65d400` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x3f666666, 4)` | Store value to memory address |
| 14 | `0x65d40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 78 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65d3d8 | — |
| stmt_0 | StmtNode | call | 0x65d3e8 | 0 |
| expr_1 | ExprNode | None (ram, 0x65f898, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | store | 0x65d3fc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7ae148, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65d3fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65d3fc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x65d400 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x65d400 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65d400 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65d400 | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | assignment | 0x65d400 | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65d400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | store | 0x65d400 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x3f4ccccd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65d400 | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65d400 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x65d400 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x3f666666, 4) | — | — |
| stmt_28 | StmtNode | return | 0x65d40c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65d3e8 | (ram, 0x65f898, 8)((register, 0x4000, 8)) |  | (ram, 0x65f898, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x65d3fc | *((unique, 0xc000, 8)) = (const, 0x3f7ae148, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7ae148, 4) | exact |
| 2 | 0x65d3fc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x65d3fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 4 | 0x65d400 | *((unique, 0x10000041, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x3f800000, 4) | exact |
| 5 | 0x65d400 | *((unique, 0x10000059, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x3dcccccd, 4) | exact |
| 6 | 0x65d400 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x65d400 | (unique, 0x10000041, 8) = ptradd((unique, 0x10000039, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 8 | 0x65d400 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x65d400 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x65d400 | *((unique, 0x10000051, 8)) = (const, 0x3f4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x3f4ccccd, 4) | exact |
| 11 | 0x65d400 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x65d400 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x65d400 | *((unique, 0x10000061, 8)) = (const, 0x3f666666, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x3f666666, 4) | exact |
| 14 | 0x65d40c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65d3d8\n0x65d40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d3d8 | 0x65d40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65d3d8\n0x65d40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65d3d8 | 0x65d40f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65f898, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    LoadHandlingData_callee["LoadHandlingData"]
    Initialise -->|"call"| LoadHandlingData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` | `0x65d3e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b680` | — | — | INDIRECTION | No | Yes |
| `0x8dc900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | cHandlingDataMgr::Initialise | cHandlingDataMgr | WRITE | Yes | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

