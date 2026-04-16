# Function: `~CTaskComplexScreamInCarThenLeave`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70458c` |
| **Signature** | `void ~CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x70458c` .. `0x7045cb` |

## Function Metadata

**Comment:**

TaskCar.cpp:6061
DWARF DIE: f05926
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70458c
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: void ~CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6061
   DWARF DIE: f05926
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave
   * this) */

void __thiscall
CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave
          (CTaskComplexScreamInCarThenLeave *this)

{
  CVehicle *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexScreamInCarThenLeave_009365a8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7045ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x7045ac` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9365a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7045ac` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7045ac` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7045ac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7045ac` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x7045b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7045b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7045b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7045b4` | **CBRANCH** | `` | `(ram, 0x7045bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7045b8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 11 | `0x7045b8` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7045b8` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7045c8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000053, 8)` | Direct function call |
| 14 | `0x7045c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7045c8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 92 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 90 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70458c | — |
| block_1 | BlockNode | B1 | 0x7045b8 | — |
| block_2 | BlockNode | B2 | 0x7045bc | — |
| stmt_0 | StmtNode | store | 0x7045ac | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7045ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9365a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7045ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7045ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7045ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7045ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7045b0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7045b0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7045b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7045b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7045bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7045b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7045b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7045b8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7045c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7045c8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7045c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7045ac | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x7045ac | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9365a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9365a8, 8) | inferred |
| 2 | 0x7045ac | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7045ac | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7045ac | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7045ac | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x7045b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7045b0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7045b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7045b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7045bc, 1) |  | (ram, 0x7045bc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7045b8 | (ram, 0x32e120, 8)((unique, 0x10000043, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | inferred |
| 11 | 0x7045b8 | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7045b8 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7045c8 | (ram, 0x31e360, 8)((unique, 0x10000053, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000053, 8) | inferred |
| 14 | 0x7045c8 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7045c8 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70458c\n0x7045b4"]
    BB1["Block 1\n0x7045b8\n0x7045b8"]
    BB2["Block 2\n0x7045bc\n0x7045c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70458c | 0x7045b4 | 0 | 2 |
| 1 | 0x7045b8 | 0x7045b8 | 1 | 1 |
| 2 | 0x7045bc | 0x7045c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70458c\n0x7045b7"]
    BB1["Block 1\n0x7045b8\n0x7045bb"]
    BB2["Block 2\n0x7045bc\n0x7045cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70458c | 0x7045b7 | 11 |
| 1 | 0x7045b8 | 0x7045bb | 1 |
| 2 | 0x7045bc | 0x7045cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexScreamInCarThenLeave["~CTaskComplexScreamInCarThenLeave"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexScreamInCarThenLeave -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexScreamInCarThenLeave -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7045b8` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7045c8` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880918` | — | — | INDIRECTION | No | Yes |
| `0x8f1e78` | — | — | DATA | No | Yes |
| `0x9365a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
