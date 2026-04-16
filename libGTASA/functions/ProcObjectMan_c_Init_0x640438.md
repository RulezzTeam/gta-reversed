# Function: `Init`

> **Qualified Name:** `ProcObjectMan_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640438` |
| **Signature** | `bool8 Init(ProcObjectMan_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x640438` .. `0x64049b` |

## Function Metadata

**Comment:**

ProcObjects.cpp:681
DWARF DIE: bb7fbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640438
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: bool8 Init(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: LoadDataFile @ 0x64049c | ProcObjectMan_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: long | long
 */

/* ProcObjects.cpp:681
   DWARF DIE: bb7fbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(ProcObjectMan_c * this) */

bool8 __thiscall ProcObjectMan_c::Init(ProcObjectMan_c *this)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  lVar1 = 0;
  do {
    List_c::AddItem(&this->m_entityPool,
                    (ListItem_c *)((long)&this->m_entityItems[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0x5000);
  this->m_numProcSurfaceInfos = 0;
  LoadDataFile(this);
  this->m_numAllocatedMatrices = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640454` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x640458` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640460` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x640460` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x2c08, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x640460` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x640460` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x640460` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (register, 0x40a8, 8)` | Integer addition |
| 7 | `0x640460` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 8 | `0x640460` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 9 | `0x640468` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 10 | `0x64046c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x640470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x640474` | **CBRANCH** | `` | `(ram, 0x640460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x64047c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x64047c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x640480` | **CALL** | `` | `(ram, 0x64049c, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x640484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x640484` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x640498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x640498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 187 | 109 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 56 | 160 | 104 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 56 | 191 | 135 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 28 | 160 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x640460 | INT_ADD@0x640460, INT_ADD@0x64046c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640438 | — |
| block_1 | BlockNode | B1 | 0x640460 | — |
| block_2 | BlockNode | B2 | 0x640478 | — |
| stmt_0 | StmtNode | assignment | 0x640454 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640458 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640460 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x640460 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x2c08, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x640460 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640460 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x640460 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x640460 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000062, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640460 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x640468 | 9 |
| expr_19 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64046c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x640470 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x640474 | 12 |
| expr_25 | ExprNode | None (ram, 0x640460, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x64047c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64047c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x640480 | 15 |
| expr_31 | ExprNode | None (ram, 0x64049c, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x640484 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x640484 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x640498 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x640498 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640454 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x640458 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 2 | 0x640460 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x640460 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c08, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x2c08, 8) | inferred |
| 4 | 0x640460 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 5 | 0x640460 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 6 | 0x640460 | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (register, 0x40a8, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (register, 0x40a8, 8) | exact |
| 7 | 0x640460 | (unique, 0x10000072, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000062, 8) | inferred |
| 8 | 0x640460 | (unique, 0x24100, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007a, 8) | inferred |
| 9 | 0x640468 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 10 | 0x64046c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 11 | 0x640470 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5000, 8) | inferred |
| 12 | 0x640474 | if ((register, 0x108, 1)) goto (ram, 0x640460, 1) |  | (ram, 0x640460, 1), (register, 0x108, 1) | inferred |
| 13 | 0x64047c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x64047c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x640480 | (ram, 0x64049c, 8)((register, 0x4000, 8)) |  | (ram, 0x64049c, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x640484 | *((unique, 0x1000004a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 4) | exact |
| 17 | 0x640484 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x640498 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x640498 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x640438\n0x64045c"]
    BB1["Block 1\n0x640460\n0x640474"]
    BB2["Block 2\n0x640478\n0x640498"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640438 | 0x64045c | 0 | 1 |
| 1 | 0x640460 | 0x640474 | 2 | 2 |
| 2 | 0x640478 | 0x640498 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x640438\n0x64045f"]
    BB1["Block 1\n0x640460\n0x640477"]
    BB2["Block 2\n0x640478\n0x64049b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640438 | 0x64045f | 10 |
| 1 | 0x640460 | 0x640477 | 6 |
| 2 | 0x640478 | 0x64049b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x64049c, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    LoadDataFile_callee["LoadDataFile"]
    Init -->|"call"| LoadDataFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `ProcObjectMan_c` | `0x31b9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x640468` | No | Yes | AddItem |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` | `0x640480` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eda8` | — | — | DATA | No | Yes |
| `0x31b9fc` | ProcObjectMan_c::Init | ProcObjectMan_c | COMPUTED_CALL | Yes | Yes |
| `0x87af00` | — | — | INDIRECTION | No | Yes |
| `0x8da750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ProcObjectMan_c::Init | ProcObjectMan_c | WRITE | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

