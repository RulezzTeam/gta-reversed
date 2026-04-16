# Function: `RegisterPoint`

> **Qualified Name:** `CPlaneTrails::RegisterPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca8a8` |
| **Signature** | `void RegisterPoint(CVector Coors, UInt32 ID)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrails` |
| **Class** | `CPlaneTrails` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7ca8a8` .. `0x7ca8bb` |

## Function Metadata

**Comment:**

fluff.cpp:2530
DWARF DIE: 1227c85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca8a8
 * Qualified namespace: CPlaneTrails
 * Class / struct (namespace): CPlaneTrails
 * Signature: void RegisterPoint(CVector Coors, UInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterPoint @ 0x7ca734 | CPlaneTrail
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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

/* fluff.cpp:2530
   DWARF DIE: 1227c85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlaneTrails::RegisterPoint(CVector Coors,UInt32 ID)

{
  CPlaneTrail::RegisterPoint(aArray + ID,Coors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca8b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7ca8b4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ca8b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7ca8b8` | **CALL** | `` | `(ram, 0x7ca734, 8), (unique, 0x24100, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 4 | `0x7ca8b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca8a8 | — |
| stmt_0 | StmtNode | assignment | 0x7ca8b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca8b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca8b4 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_6 | StmtNode | call | 0x7ca8b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ca734, 8), (unique, 0x24100, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_8 | StmtNode | return | 0x7ca8b8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca8b0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7ca8b4 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 2 | 0x7ca8b4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 3 | 0x7ca8b8 | (ram, 0x7ca734, 8)((unique, 0x24100, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7ca734, 8), (unique, 0x24100, 8), (VARIABLE, 0x0, 12) | inferred |
| 4 | 0x7ca8b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8a8\n0x7ca8b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca8a8 | 0x7ca8b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8a8\n0x7ca8bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca8a8 | 0x7ca8bb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ca734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterPoint["RegisterPoint"]
    RegisterPoint_callee["RegisterPoint"]
    RegisterPoint -->|"call"| RegisterPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterPoint` | `CPlaneTrail` | `0x7ca734` | `0x7ca8b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862e0` | — | — | INDIRECTION | No | Yes |
| `0x909a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPlaneTrails::RegisterPoint | CPlaneTrails | DATA | Yes | Yes |

## Class Context: `CPlaneTrails`

```mermaid
classDiagram
    class CPlaneTrails {
        undefined ?
        Init()
        Update()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

