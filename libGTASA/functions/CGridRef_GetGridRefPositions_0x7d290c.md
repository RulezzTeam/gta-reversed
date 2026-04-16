# Function: `GetGridRefPositions`

> **Qualified Name:** `CGridRef::GetGridRefPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d290c` |
| **Signature** | `void GetGridRefPositions(uint8 * pGridX, uint8 * pGridY)` |
| **Return Type** | `void` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7d290c` .. `0x7d2973` |

## Function Metadata

**Comment:**

gridref.cpp:100
DWARF DIE: 123f020
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d290c
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: void GetGridRefPositions(uint8 * pGridX, uint8 * pGridY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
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

/* gridref.cpp:100
   DWARF DIE: 123f020
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGridRef::GetGridRefPositions(uint8 *pGridX,uint8 *pGridY)

{
  CVector CVar1;
  
                    /* Unresolved local var: CVector posn@[???] */
  FindPlayerCoors(-1);
  CVar1 = FindPlayerCoors(-1);
                    /* Begin: inline void GetGridRefPositions(CVector Coors, uint8 * pGridX, uint8 *
                       pGridY) */
  *pGridX = (uint8)(int)((CVar1.super_RwV3d.x + 3000.0) / 600.0);
  *pGridY = '\t' - (char)(int)((CVar1.super_RwV3d.y + 3000.0) / 600.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2924` | **CALL** | `` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7d292c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x7d292c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d292c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d2940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 5 | `0x7d2944` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 6 | `0x7d2948` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x7d294c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 8 | `0x7d2950` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 9 | `0x7d2954` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 10 | `0x7d2954` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7d295c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x7d2960` | **INT_SUB** | `(unique, 0x74700, 1)` | `(const, 0x9, 1), (unique, 0x10000028, 1)` | Integer subtraction |
| 13 | `0x7d2964` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x7d2964` | **SUBPIECE** | `(unique, 0x10000028, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7d2970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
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
| pGridY | (register, 0x4008, 8) | ? | — | 73 | 73 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 26 | 100 | 74 |
| pGridX | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGridY | uint8 * | 1 |
| pGridX | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d290c | — |
| stmt_0 | StmtNode | call | 0x7d2924 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7d292c | 1 |
| expr_3 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d292c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d292c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2940 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2944 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2948 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d294c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2950 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7d2954 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2954 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d295c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2960 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (const, 0x9, 1), (unique, 0x10000028, 1) | — | — |
| stmt_26 | StmtNode | store | 0x7d2964 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2964 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x7d2970 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2924 | (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) |  | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7d292c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x7d292c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7d292c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7d2940 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 5 | 0x7d2944 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 6 | 0x7d2948 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x7d294c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 8 | 0x7d2950 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 9 | 0x7d2954 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 10 | 0x7d2954 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7d295c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x7d2960 | (unique, 0x74700, 1) = (const, 0x9, 1) - (unique, 0x10000028, 1) | (unique, 0x74700, 1) | (const, 0x9, 1), (unique, 0x10000028, 1) | exact |
| 13 | 0x7d2964 | *((register, 0x4008, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x7d2964 | (unique, 0x10000028, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000028, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7d2970 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d290c\n0x7d2970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d290c | 0x7d2970 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d290c\n0x7d2973"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d290c | 0x7d2973 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGridY | uint8 * |
| parameter | pGridX | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetGridRefPositions["GetGridRefPositions"]
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetGridRefPositions -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetGridRefPositions -->|"call"| FindPlayerCoors_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7d2924` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7d292c` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865d8` | — | — | INDIRECTION | No | Yes |
| `0x90a740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGridRef::GetGridRefPositions | CGridRef | WRITE | Yes | Yes |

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

