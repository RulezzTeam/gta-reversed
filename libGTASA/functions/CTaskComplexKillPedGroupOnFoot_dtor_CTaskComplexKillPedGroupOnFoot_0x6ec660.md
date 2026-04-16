# Function: `~CTaskComplexKillPedGroupOnFoot`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec660` |
| **Signature** | `void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6ec660` .. `0x6ec69f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10007
DWARF DIE: eba52a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec660
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10007
   DWARF DIE: eba52a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot *
   this) */

void __thiscall
CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot
          (CTaskComplexKillPedGroupOnFoot *this)

{
  CPed *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedGroupOnFoot_00934130;
  this_00 = this->m_pCurrentPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pCurrentPed);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x6ec680` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x934130, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec680` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec680` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec680` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ec680` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x6ec684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6ec684` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ec688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6ec688` | **CBRANCH** | `` | `(ram, 0x6ec690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ec68c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 11 | `0x6ec68c` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6ec68c` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6ec69c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000053, 8)` | Direct function call |
| 14 | `0x6ec69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6ec69c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec660 | — |
| block_1 | BlockNode | B1 | 0x6ec68c | — |
| block_2 | BlockNode | B2 | 0x6ec690 | — |
| stmt_0 | StmtNode | store | 0x6ec680 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec680 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x934130, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec680 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec680 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec680 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec680 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ec684 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec684 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec688 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ec688 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ec690, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ec68c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec68c | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec68c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ec69c | 13 |
| expr_27 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6ec69c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec69c | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec680 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x6ec680 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x934130, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x934130, 8) | inferred |
| 2 | 0x6ec680 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ec680 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ec680 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ec680 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x6ec684 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6ec684 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6ec688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ec688 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec690, 1) |  | (ram, 0x6ec690, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ec68c | (ram, 0x32e120, 8)((unique, 0x10000043, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | inferred |
| 11 | 0x6ec68c | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6ec68c | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6ec69c | (ram, 0x31e360, 8)((unique, 0x10000053, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000053, 8) | inferred |
| 14 | 0x6ec69c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6ec69c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec660\n0x6ec688"]
    BB1["Block 1\n0x6ec68c\n0x6ec68c"]
    BB2["Block 2\n0x6ec690\n0x6ec69c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec660 | 0x6ec688 | 0 | 2 |
| 1 | 0x6ec68c | 0x6ec68c | 1 | 1 |
| 2 | 0x6ec690 | 0x6ec69c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec660\n0x6ec68b"]
    BB1["Block 1\n0x6ec68c\n0x6ec68f"]
    BB2["Block 2\n0x6ec690\n0x6ec69f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec660 | 0x6ec68b | 11 |
| 1 | 0x6ec68c | 0x6ec68f | 1 |
| 2 | 0x6ec690 | 0x6ec69f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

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
    _CTaskComplexKillPedGroupOnFoot["~CTaskComplexKillPedGroupOnFoot"]
    _CTaskComplexKillPedGroupOnFoot_caller["~CTaskComplexKillPedGroupOnFoot"]
    _CTaskComplexKillPedGroupOnFoot_caller --> _CTaskComplexKillPedGroupOnFoot
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexKillPedGroupOnFoot -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexKillPedGroupOnFoot -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x3282e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ec68c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6ec69c` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945220` | — | — | DATA | No | Yes |
| `0x3282ec` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x87f218` | — | — | INDIRECTION | No | Yes |
| `0x8ec418` | — | — | DATA | No | Yes |
| `0x934130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
