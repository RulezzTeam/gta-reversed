# Function: `DoCamBump`

> **Qualified Name:** `CCam::DoCamBump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf800` |
| **Signature** | `void DoCamBump(CCam * this, float fBumpHorz, float fBumpVert)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5bf800` .. `0x5bf817` |

## Function Metadata

**Comment:**

Camera.cpp:16181
DWARF DIE: 984325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoCamBump(CCam * this, float fBumpHorz, float fBumpVert)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf800
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void DoCamBump(CCam * this, float fBumpHorz, float fBumpVert)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16181
   DWARF DIE: 984325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoCamBump(CCam * this, float fBumpHorz, float fBumpVert) */

void __thiscall CCam::DoCamBump(CCam *this,float fBumpHorz,float fBumpVert)

{
  this->m_fCamBumpedHorz = fBumpHorz;
  this->m_fCamBumpedVert = fBumpVert;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nCamBumpedTime = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x5bf800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x5bf800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5bf800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bf800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf800` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 7 | `0x5bf810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5bf810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf814` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5bf814` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBumpHorz | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| fBumpVert | (register, 0x5020, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 20 | 22 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBumpHorz | float | 1 |
| fBumpVert | float | 1 |
| this | CCam * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf800 | — |
| stmt_0 | StmtNode | store | 0x5bf800 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5bf800 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf800 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf800 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf800 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf800 | 5 |
| expr_11 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5bf810 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf810 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf810 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5bf814 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf814 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf800 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 1 | 0x5bf800 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x5bf800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 3 | 0x5bf800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3, 4) | inferred |
| 4 | 0x5bf800 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 5 | 0x5bf800 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 6 | 0x5bf810 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 7 | 0x5bf810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb, 4) | inferred |
| 8 | 0x5bf810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 9 | 0x5bf814 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5bf814 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf800\n0x5bf814"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf800 | 0x5bf814 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf800\n0x5bf817"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf800 | 0x5bf817 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBumpHorz | float |
| parameter | fBumpVert | float |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoCamBump["DoCamBump"]
    DoCamBump_caller["DoCamBump"]
    DoCamBump_caller --> DoCamBump
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoCamBump` | `CCam` | `0x32a950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946558` | — | — | DATA | No | Yes |
| `0x32a95c` | CCam::DoCamBump | CCam | COMPUTED_CALL | Yes | Yes |
| `0x877e78` | — | — | INDIRECTION | No | Yes |
| `0x8cdac8` | — | — | DATA | No | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

