# Function: `IsTouched`

> **Qualified Name:** `CWidgetButtonVehicleShoot::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4755ac` |
| **Signature** | `bool IsTouched(CWidgetButtonVehicleShoot * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButtonVehicleShoot` |
| **Class** | `CWidgetButtonVehicleShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4755ac` .. `0x4755f3` |

## Function Metadata

**Comment:**

WidgetButtonVehicleShoot.cpp:52
DWARF DIE: 33e819
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetButtonVehicleShoot * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4755ac
 * Qualified namespace: CWidgetButtonVehicleShoot
 * Class / struct (namespace): CWidgetButtonVehicleShoot
 * Signature: bool IsTouched(CWidgetButtonVehicleShoot * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: CWidgetButtonVehicleShoot * | CWidgetButtonVehicleShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonVehicleShoot.cpp:52
   DWARF DIE: 33e819
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetButtonVehicleShoot * this, CVector2D * pVecOut)
    */

bool __thiscall
CWidgetButtonVehicleShoot::IsTouched(CWidgetButtonVehicleShoot *this,CVector2D *pVecOut)

{
  bool bVar1;
  
  bVar1 = CHID::Implements((this->super_CWidgetButton).super_CWidget.m_HIDMapping);
  if (bVar1) {
    bVar1 = CHID::IsPressed((this->super_CWidgetButton).super_CWidget.m_HIDMapping,(float *)0x0);
    return bVar1;
  }
  bVar1 = CWidget::IsTouched((CWidget *)this,pVecOut);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4755bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4755bc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4755bc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4755bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4755c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x4755c8` | **CBRANCH** | `` | `(ram, 0x4755e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4755cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4755cc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4755cc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4755cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4755dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 11 | `0x4755dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x4755dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 13 | `0x4755f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x1000006c, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x4755f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x4755f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 16 | `0x4755f0` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 65 | 89 | 24 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 88 | 40 |
| this | (register, 0x4000, 8) | ? | — | 123 | 133 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetButtonVehicleShoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4755ac | — |
| block_1 | BlockNode | B1 | 0x4755e0 | — |
| block_2 | BlockNode | B2 | 0x4755cc | — |
| stmt_0 | StmtNode | load | 0x4755bc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4755bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4755bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4755bc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4755c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4755c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4755e0, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4755cc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4755cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4755cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4755cc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4755dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x4755dc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4755dc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4755f0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x1000006c, 8), (register,... | — | — |
| stmt_28 | StmtNode | return | 0x4755f0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4755f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4755f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4755bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4755bc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4755bc | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4755bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4755c4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x4755c8 | if ((register, 0x4000, 1)) goto (ram, 0x4755e0, 1) |  | (ram, 0x4755e0, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x4755cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4755cc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4755cc | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4755cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4755dc | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 11 | 0x4755dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x4755dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x4755f0 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x1000006c, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x1000006c, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x4755f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x4755f0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x4755f0 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4755ac\n0x4755c8"]
    BB1["Block 1\n0x4755e0\n0x4755f0"]
    BB2["Block 2\n0x4755cc\n0x4755dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4755ac | 0x4755c8 | 0 | 2 |
| 1 | 0x4755e0 | 0x4755f0 | 1 | 0 |
| 2 | 0x4755cc | 0x4755dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4755ac\n0x4755cb"]
    BB1["Block 1\n0x4755cc\n0x4755df"]
    BB2["Block 2\n0x4755e0\n0x4755f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4755ac | 0x4755cb | 8 |
| 1 | 0x4755cc | 0x4755df | 5 |
| 2 | 0x4755e0 | 0x4755f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetButtonVehicleShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4755c4` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x4755dc` | No | Yes | IsPressed |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x4755f0` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f710` | — | — | INDIRECTION | No | Yes |
| `0x8ab0c8` | — | — | DATA | No | Yes |
| `0x927e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonVehicleShoot::IsTouched | CWidgetButtonVehicleShoot | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonVehicleShoot`

```mermaid
classDiagram
    class CWidgetButtonVehicleShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVehicleShoot()
        CWidgetButtonVehicleShoot()
        virtual Update()
        UpdatePosition()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927d70`
