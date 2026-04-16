# Function: `Render`

> **Qualified Name:** `CPlane::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79bde0` |
| **Signature** | `void Render(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x79bde0` .. `0x79bdf7` |

## Function Metadata

**Comment:**

Planes.cpp:1505
DWARF DIE: 1165eaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Render(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79bde0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void Render(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x31bf30 | CVehicle
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1505
   DWARF DIE: 1165eaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Render(CPlane * this) */

void __thiscall CPlane::Render(CPlane *this)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CAutomobile).super_CVehicle.DontUseSmallerRemovalRange =
       CTimer::m_snTimeInMilliseconds + 3000;
  CVehicle::Render((CVehicle *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79bdec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 1 | `0x79bdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2 | `0x79bdf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x79bdf0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79bdf0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79bdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79bdf4` | **CALL** | `` | `(ram, 0x31bf30, 8), (unique, 0x10000031, 8)` | Direct function call |
| 7 | `0x79bdf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x79bdf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x79bdf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x79bdf4` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 39 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79bde0 | — |
| stmt_0 | StmtNode | assignment | 0x79bdec | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_2 | StmtNode | store | 0x79bdf0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79bdf0 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79bdf0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79bdf0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79bdf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x658, 8) | — | — |
| stmt_12 | StmtNode | call | 0x79bdf4 | 6 |
| expr_13 | ExprNode | None (ram, 0x31bf30, 8), (unique, 0x10000031, 8) | — | — |
| stmt_14 | StmtNode | return | 0x79bdf4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79bdf4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79bdf4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79bdf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79bdec | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 1 | 0x79bdf0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 2 | 0x79bdf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 3 | 0x79bdf0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79bdf0 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79bdf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x658, 8) | inferred |
| 6 | 0x79bdf4 | (ram, 0x31bf30, 8)((unique, 0x10000031, 8)) |  | (ram, 0x31bf30, 8), (unique, 0x10000031, 8) | inferred |
| 7 | 0x79bdf4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x79bdf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 9 | 0x79bdf4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x79bdf4 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79bde0\n0x79bdf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79bde0 | 0x79bdf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79bde0\n0x79bdf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79bde0 | 0x79bdf7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bf30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CVehicle` | `0x31bf30` | `0x79bdf4` | No | Yes | Render |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885400` | — | — | INDIRECTION | No | Yes |
| `0x905810` | — | — | DATA | No | Yes |
| `0x93ca00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPlane::Render | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
