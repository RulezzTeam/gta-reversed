# Function: `UpdateTiming`

> **Qualified Name:** `CWidget::UpdateTiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473228` |
| **Signature** | `void UpdateTiming(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x473228` .. `0x47328f` |

## Function Metadata

**Comment:**

Widget.cpp:586
DWARF DIE: 307cd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473228
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void UpdateTiming(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 */

/* Widget.cpp:586
   DWARF DIE: 307cd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWidget::UpdateTiming(void)

{
  double dVar1;
  
  SWIPE_DISTANCE = (float)RsGlobal.screenWidth * 0.015;
  dVar1 = OS_TimeAccurate();
  m_fElapsedTime = dVar1 - m_fTime;
  m_fTime = OS_TimeAccurate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473250` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x473254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 2 | `0x47325c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 3 | `0x47325c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x47325c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x47325c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(register, 0x5000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47325c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x473274` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9d8de8, 8)` | Floating-point subtraction |
| 8 | `0x47327c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 9 | `0x47327c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x47327c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(register, 0x5000, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x47327c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47327c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x473284` | **COPY** | `(ram, 0x9d8de8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 14 | `0x47328c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x47328c` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 16 | `0x47328c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 17 | `0x47328c` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 18 | `0x47328c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 48 | 60 | 12 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473228 | — |
| stmt_0 | StmtNode | assignment | 0x473250 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x473254 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_4 | StmtNode | call | 0x47325c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47325c | 3 |
| expr_7 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47325c | 4 |
| expr_9 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47325c | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e88, 4) (register, 0x5000, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47325c | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x473274 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9d8de8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47327c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47327c | 9 |
| expr_19 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47327c | 10 |
| expr_21 | ExprNode | (ram, 0x9d8df0, 8) (register, 0x5000, 8), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47327c | 11 |
| expr_23 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47327c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x473284 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8de8, 8) (register, 0x5000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x47328c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47328c | 15 |
| expr_31 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47328c | 16 |
| expr_33 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47328c | 17 |
| expr_35 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47328c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473250 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x473254 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c75c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c75c28f, 4) | inferred |
| 2 | 0x47325c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 3 | 0x47325c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x30, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x30, 4) | inferred |
| 4 | 0x47325c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x30, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x30, 4) | inferred |
| 5 | 0x47325c | (ram, 0x9d8e88, 4) = indirect((register, 0x5000, 4), (const, 0x30, 4)) | (ram, 0x9d8e88, 4) | (register, 0x5000, 4), (const, 0x30, 4) | inferred |
| 6 | 0x47325c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30, 4) | inferred |
| 7 | 0x473274 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9d8de8, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9d8de8, 8) | inferred |
| 8 | 0x47327c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 9 | 0x47327c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x43, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x43, 4) | inferred |
| 10 | 0x47327c | (ram, 0x9d8df0, 8) = indirect((register, 0x5000, 8), (const, 0x43, 4)) | (ram, 0x9d8df0, 8) | (register, 0x5000, 8), (const, 0x43, 4) | inferred |
| 11 | 0x47327c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x43, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x43, 4) | inferred |
| 12 | 0x47327c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43, 4) | inferred |
| 13 | 0x473284 | (ram, 0x9d8de8, 8) = copy((register, 0x5000, 8)) | (ram, 0x9d8de8, 8) | (register, 0x5000, 8) | inferred |
| 14 | 0x47328c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x47328c | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 16 | 0x47328c | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 17 | 0x47328c | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |
| 18 | 0x47328c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473228\n0x47328c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473228 | 0x47328c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473228\n0x47328f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473228 | 0x47328f | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTiming["UpdateTiming"]
    UpdateTiming_caller["UpdateTiming"]
    UpdateTiming_caller --> UpdateTiming
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    UpdateTiming -->|"call"| OS_TimeAccurate_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    UpdateTiming -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTiming` | `CWidget` | `0x324630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x47325c` | No | Yes | OS_TimeAccurate |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x47327c` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433c8` | — | — | DATA | No | Yes |
| `0x32463c` | CWidget::UpdateTiming | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f410` | — | — | INDIRECTION | No | Yes |
| `0x8aa590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::UpdateTiming | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
