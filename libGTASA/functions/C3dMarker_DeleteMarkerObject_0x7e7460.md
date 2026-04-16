# Function: `DeleteMarkerObject`

> **Qualified Name:** `C3dMarker::DeleteMarkerObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7460` |
| **Signature** | `void DeleteMarkerObject(C3dMarker * this)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7e7460` .. `0x7e74a3` |

## Function Metadata

**Comment:**

specialfx.cpp:2642
DWARF DIE: 12913e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMarkerObject(C3dMarker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7460
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: void DeleteMarkerObject(C3dMarker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: RwFrame * | RwFrame
 */

/* specialfx.cpp:2642
   DWARF DIE: 12913e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMarkerObject(C3dMarker * this) */

void __thiscall C3dMarker::DeleteMarkerObject(C3dMarker *this)

{
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  this->m_nIdentifier = 0;
  this->m_nStartTime = 0;
  this->m_nType = 0x101;
  this->m_bIsUsed = false;
  this->m_bIsActive = false;
  frame = (((RpAtomic *)this->m_pRwObject)->object).object.parent;
  RpAtomicDestroy((RpAtomic *)this->m_pRwObject);
  RwFrameDestroy(frame);
  this->m_pRwObject = (RwObject *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7470` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7e7470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e7470` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 3 | `0x7e7478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x7e7478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x7e747c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e7480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x101, 2)` | Store value to memory address |
| 8 | `0x7e7480` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e7480` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e7480` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e7480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x7e7480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x7e7484` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7e7484` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e7484` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e7484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e7488` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7e7490` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x7e7494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x7e7494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e74a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 91 | 103 | 12 |
| frame | (register, 0x40a0, 8) | ? | — | 32 | 37 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarker * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7460 | — |
| stmt_0 | StmtNode | load | 0x7e7470 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7470 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7470 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7e7478 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7478 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7e747c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e747c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7e7480 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x101, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7480 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7480 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e7480 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x63, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7e7480 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7e7480 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7e7484 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e7484 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e7484 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e7484 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7e7488 | 17 |
| expr_35 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7e7490 | 18 |
| expr_37 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7e7494 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e7494 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7e74a0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7470 | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7e7470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x7e7470 | (register, 0x4000, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4000, 8) | (unique, 0x1000007a, 8) | inferred |
| 3 | 0x7e7478 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 4 | 0x7e7478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x7e747c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x7e747c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 7 | 0x7e7480 | *((unique, 0x10000062, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x101, 2) | exact |
| 8 | 0x7e7480 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 9 | 0x7e7480 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 10 | 0x7e7480 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x63, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x63, 8) | inferred |
| 11 | 0x7e7480 | *((unique, 0x1000006a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | exact |
| 12 | 0x7e7480 | *((unique, 0x10000072, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | exact |
| 13 | 0x7e7484 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7e7484 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e7484 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7e7484 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7e7488 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7e7490 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x7e7494 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x7e7494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 21 | 0x7e74a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7460\n0x7e74a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7460 | 0x7e74a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7460\n0x7e74a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7460 | 0x7e74a3 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMarkerObject["DeleteMarkerObject"]
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteMarkerObject -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DeleteMarkerObject -->|"call"| RwFrameDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7e7488` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7e7490` | No | Yes | RwFrameDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c90` | — | — | INDIRECTION | No | Yes |
| `0x90c668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | C3dMarker::DeleteMarkerObject | C3dMarker | WRITE | Yes | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

