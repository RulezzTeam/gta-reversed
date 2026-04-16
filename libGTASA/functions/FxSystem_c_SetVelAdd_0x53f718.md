# Function: `SetVelAdd`

> **Qualified Name:** `FxSystem_c::SetVelAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f718` |
| **Signature** | `void SetVelAdd(FxSystem_c * this, RwV3d * vel)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x53f718` .. `0x53f72b` |

## Function Metadata

**Comment:**

fxSystem.cpp:727
DWARF DIE: 78d634
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetVelAdd(FxSystem_c * this, RwV3d * vel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f718
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetVelAdd(FxSystem_c * this, RwV3d * vel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* fxSystem.cpp:727
   DWARF DIE: 78d634
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetVelAdd(FxSystem_c * this, RwV3d * vel) */

void __thiscall FxSystem_c::SetVelAdd(FxSystem_c *this,RwV3d *vel)

{
  RwReal RVar1;
  
  (this->m_velAdd).z = vel->z;
  RVar1 = vel->y;
  (this->m_velAdd).x = vel->x;
  (this->m_velAdd).y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x53f718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x53f71c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53f720` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f720` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f720` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 8 | `0x53f720` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 9 | `0x53f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000038, 4)` | Store value to memory address |
| 10 | `0x53f724` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f724` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53f724` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53f724` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x1000003c, 4)` | Store value to memory address |
| 15 | `0x53f728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vel | (register, 0x4008, 8) | ? | — | 13 | 19 | 6 |
| this | (register, 0x4000, 8) | ? | — | 14 | 24 | 10 |
| RVar1 | (unique, 0x1000003c, 4) | ? | — | 21 | 26 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vel | RwV3d * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f718 | — |
| stmt_0 | StmtNode | load | 0x53f718 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f718 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x53f71c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f71c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f71c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f720 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f720 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53f720 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53f720 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | store | 0x53f724 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000038, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f724 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f724 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f724 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f724 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53f724 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x1000003c, 4) | — | — |
| stmt_30 | StmtNode | return | 0x53f728 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x53f718 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x53f71c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x53f71c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 4 | 0x53f71c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x53f720 | (unique, 0x10000028, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53f720 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x53f720 | (unique, 0x10000038, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000038, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 8 | 0x53f720 | (unique, 0x1000003c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000003c, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 9 | 0x53f724 | *((unique, 0x10000048, 8)) = (unique, 0x10000038, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000038, 4) | exact |
| 10 | 0x53f724 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 11 | 0x53f724 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53f724 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 13 | 0x53f724 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 14 | 0x53f724 | *((unique, 0x10000058, 8)) = (unique, 0x1000003c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x1000003c, 4) | exact |
| 15 | 0x53f728 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f718\n0x53f728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f718 | 0x53f728 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f718\n0x53f72b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f718 | 0x53f72b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vel | RwV3d * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVelAdd["SetVelAdd"]
    SetVelAdd_caller["SetVelAdd"]
    SetVelAdd_caller --> SetVelAdd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVelAdd` | `FxSystem_c` | `0x322c40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426d0` | — | — | DATA | No | Yes |
| `0x322c4c` | FxSystem_c::SetVelAdd | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e98` | — | — | INDIRECTION | No | Yes |
| `0x8be078` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

