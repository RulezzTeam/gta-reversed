# Function: `GetGridRefPositions`

> **Qualified Name:** `CGridRef::GetGridRefPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d28d0` |
| **Signature** | `void GetGridRefPositions(CGridRef * this, CVector Coors, uint8 * pGridX, uint8 * pGridY)` |
| **Return Type** | `void` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7d28d0` .. `0x7d290b` |

## Function Metadata

**Comment:**

gridref.cpp:79
DWARF DIE: 123efcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d28d0
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: void GetGridRefPositions(CGridRef * this, CVector Coors, uint8 * pGridX, uint8 * pGridY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGridRef * | CGridRef
 * TYPE: uint8 * | uint8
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

/* gridref.cpp:79
   DWARF DIE: 123efcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void __thiscall
CGridRef::GetGridRefPositions(CGridRef *this,CVector Coors,uint8 *pGridX,uint8 *pGridY)

{
  *this = SUB41((int)((Coors.super_RwV3d.x + 3000.0) / 600.0),0);
  *pGridX = '\t' - (char)(int)((Coors.super_RwV3d.y + 3000.0) / 600.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d28d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d28d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d28e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 3 | `0x7d28e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 4 | `0x7d28e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x7d28ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 6 | `0x7d28f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 7 | `0x7d28f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x7d28f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7d28fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x7d2900` | **INT_SUB** | `(unique, 0x74700, 1)` | `(const, 0x9, 1), (unique, 0x1000000e, 1)` | Integer subtraction |
| 11 | `0x7d2904` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x7d2904` | **SUBPIECE** | `(unique, 0x1000000e, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7d2908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| pGridX | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 51 | 52 | 1 |
| pGridY | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGridRef * | 1 |
| pGridX | uint8 * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pGridY | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d28d0 | — |
| stmt_0 | StmtNode | assignment | 0x7d28d0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d28d0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d28e0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d28e4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d28e8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d28ec | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d28f0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x7d28f4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d28f4 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d28fc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2900 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (const, 0x9, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_22 | StmtNode | store | 0x7d2904 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2904 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000e, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7d2908 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d28d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7d28d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7d28e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 3 | 0x7d28e4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 4 | 0x7d28e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x7d28ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 6 | 0x7d28f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 7 | 0x7d28f4 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x7d28f4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7d28fc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7d2900 | (unique, 0x74700, 1) = (const, 0x9, 1) - (unique, 0x1000000e, 1) | (unique, 0x74700, 1) | (const, 0x9, 1), (unique, 0x1000000e, 1) | exact |
| 11 | 0x7d2904 | *((register, 0x4008, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x7d2904 | (unique, 0x1000000e, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000000e, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7d2908 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d28d0\n0x7d2908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d28d0 | 0x7d2908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d28d0\n0x7d290b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d28d0 | 0x7d290b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGridRef * |
| parameter | pGridX | uint8 * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pGridY | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865d0` | — | — | INDIRECTION | No | Yes |
| `0x90a728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CGridRef::GetGridRefPositions | CGridRef | DATA | Yes | Yes |

## Class Context: `CGridRef`

```mermaid
classDiagram
    class CGridRef {
        undefined ?
        Init()
        Init()
        GetGridRefPositions()
        GetGridRefPositions()
        GetAreaName()
    }
    note "No inheritance relations found"
```

