# Function: `SetBusDoorTimer`

> **Qualified Name:** `CAutomobile::SetBusDoorTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77eec8` |
| **Signature** | `void SetBusDoorTimer(CAutomobile * this, uint32 nTime, uint8 nStatus)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x77eec8` .. `0x77eefb` |

## Function Metadata

**Comment:**

Automobile.cpp:10001
DWARF DIE: 10db388
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBusDoorTimer(CAutomobile * this, uint32 nTime, uint8 nStatus)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77eec8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetBusDoorTimer(CAutomobile * this, uint32 nTime, uint8 nStatus)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10001
   DWARF DIE: 10db388
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBusDoorTimer(CAutomobile * this, uint32 nTime, uint8 nStatus)
    */

void __thiscall CAutomobile::SetBusDoorTimer(CAutomobile *this,uint32 nTime,uint8 nStatus)

{
  uint32 uVar1;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (nTime < 0x3e9) {
    nTime = 1000;
  }
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (nStatus != '\0') {
    uVar1 = CTimer::m_snTimeInMilliseconds - 500;
  }
  this->m_nBusDoorStart = uVar1;
  this->m_nBusDoorTimer = uVar1 + nTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77eed8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4008, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 1 | `0x77eed8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x77eed8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 3 | `0x77eed8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x77eee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x77eee4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer subtraction |
| 6 | `0x77eee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x77eee8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x77eee8` | **COPY** | `(unique, 0x1000001a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x77eee8` | **COPY** | `(unique, 0x1000001e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10 | `0x77eeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 11 | `0x77eeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x77eeec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa90, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77eef0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer addition |
| 14 | `0x77eef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 15 | `0x77eef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x77eef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77eef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x77eef8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 37 | 51 | 14 |
| uVar1 | (unique, 0x1000001a, 4) | ? | — | 51 | 85 | 34 |
| uVar1 | (unique, 0x1000001e, 4) | ? | — | 51 | 86 | 35 |
| nTime | (unique, 0x3b200, 4) | ? | — | 41 | 52 | 11 |
| nTime | (unique, 0x3b200, 4) | ? | — | 18 | 52 | 34 |
| nTime | (register, 0x4008, 4) | ? | — | 15 | 52 | 37 |
| nStatus | (register, 0x4010, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| nTime | typedef uint32 dword | 3 |
| nStatus | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x77eee8 | STORE@0x77eeec, INT_ADD@0x77eef0 |
| nTime | (unique, 0x3b200, 4) | 0x77eed8 | INT_ADD@0x77eef0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77eec8 | — |
| block_1 | BlockNode | B1 | 0x77eed8 | — |
| block_2 | BlockNode | B2 | 0x77eed8 | — |
| block_3 | BlockNode | B3 | 0x77eee8 | — |
| block_4 | BlockNode | B4 | 0x77eee8 | — |
| stmt_0 | StmtNode | assignment | 0x77eed8 | 0 |
| expr_1 | ExprNode | (unique, 0x3600, 1) (register, 0x4008, 4), (const, 0x3e9, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x77eed8 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x77eed8 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (const, 0x3e8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77eed8 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x77eee0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x77eee4 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x77eee8 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x77eee8 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000001a, 4), (unique, 0x1000001e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77eee8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x77eee8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | store | 0x77eeec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x77eeec | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x77eeec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa90, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77eef0 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | store | 0x77eef4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x77eef4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x77eef4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x77eef8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77eef8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77eed8 | (unique, 0x3600, 1) = int_less((register, 0x4008, 4), (const, 0x3e9, 4)) | (unique, 0x3600, 1) | (register, 0x4008, 4), (const, 0x3e9, 4) | inferred |
| 1 | 0x77eed8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 2 | 0x77eed8 | (unique, 0x3b200, 4) = copy((const, 0x3e8, 4)) | (unique, 0x3b200, 4) | (const, 0x3e8, 4) | inferred |
| 3 | 0x77eed8 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 4 | 0x77eee0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 5 | 0x77eee4 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x1f4, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | exact |
| 6 | 0x77eee8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x77eee8 | (unique, 0x3b200, 4) = phi((unique, 0x1000001a, 4), (unique, 0x1000001e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000001a, 4), (unique, 0x1000001e, 4) | inferred |
| 8 | 0x77eee8 | (unique, 0x1000001a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000001a, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x77eee8 | (unique, 0x1000001e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000001e, 4) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x77eeec | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 11 | 0x77eeec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 12 | 0x77eeec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa90, 8) | inferred |
| 13 | 0x77eef0 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | exact |
| 14 | 0x77eef4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 15 | 0x77eef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x77eef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 17 | 0x77eef8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x77eef8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x77eec8\n0x77eed8"]
    BB1["Block 1\n0x77eed8\n0x77eed8"]
    BB2["Block 2\n0x77eed8\n0x77eee8"]
    BB3["Block 3\n0x77eee8\n0x77eee8"]
    BB4["Block 4\n0x77eee8\n0x77eef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77eec8 | 0x77eed8 | 0 | 2 |
| 1 | 0x77eed8 | 0x77eed8 | 1 | 1 |
| 2 | 0x77eed8 | 0x77eee8 | 2 | 2 |
| 3 | 0x77eee8 | 0x77eee8 | 1 | 1 |
| 4 | 0x77eee8 | 0x77eef8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77eec8\n0x77eefb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77eec8 | 0x77eefb | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | nTime | typedef uint32 dword |
| parameter | nStatus | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b20` | — | — | INDIRECTION | No | Yes |
| `0x903328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAutomobile::SetBusDoorTimer | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
