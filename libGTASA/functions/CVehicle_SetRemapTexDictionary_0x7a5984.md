# Function: `SetRemapTexDictionary`

> **Qualified Name:** `CVehicle::SetRemapTexDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5984` |
| **Signature** | `void SetRemapTexDictionary(CVehicle * this, char * name)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7a5984` .. `0x7a59a3` |

## Function Metadata

**Comment:**

Vehicle.cpp:613
DWARF DIE: 11ba8f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRemapTexDictionary(CVehicle * this, char * name)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5984
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetRemapTexDictionary(CVehicle * this, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:613
   DWARF DIE: 11ba8f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRemapTexDictionary(CVehicle * this, char * name) */

void __thiscall CVehicle::SetRemapTexDictionary(CVehicle *this,char *name)

{
  if (this->m_remapTxdName != name) {
    if (name == (char *)0x0) {
      this->m_pRemapTexture = (RwTexture *)0x0;
      this->m_remapTxdName = (char *)0x0;
    }
    this->m_newRemapTxdName = name;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a5984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a598c` | **CBRANCH** | `` | `(ram, 0x7a59a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a5990` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7a5990` | **CBRANCH** | `` | `(ram, 0x7a599c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a5994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7a5994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a5998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x7a5998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x7a599c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a59a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4008, 8) | ? | — | 6 | 21 | 15 |
| this | (register, 0x4000, 8) | ? | — | 32 | 35 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5984 | — |
| block_1 | BlockNode | B1 | 0x7a5990 | — |
| block_2 | BlockNode | B2 | 0x7a5994 | — |
| block_3 | BlockNode | B3 | 0x7a599c | — |
| block_4 | BlockNode | B4 | 0x7a59a0 | — |
| stmt_0 | StmtNode | load | 0x7a5984 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5984 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5988 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a598c | 3 |
| expr_7 | ExprNode | None (ram, 0x7a59a0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5990 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a5990 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a599c, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | store | 0x7a5994 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5994 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7a5998 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5998 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7a599c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a599c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7a59a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a5984 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 2 | 0x7a5988 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x7a598c | if ((register, 0x108, 1)) goto (ram, 0x7a59a0, 1) |  | (ram, 0x7a59a0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a5990 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a5990 | if ((unique, 0x31400, 1)) goto (ram, 0x7a599c, 1) |  | (ram, 0x7a599c, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x7a5994 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x7a5994 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 8 | 0x7a5998 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x7a5998 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 10 | 0x7a599c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 11 | 0x7a599c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 12 | 0x7a59a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5984\n0x7a598c"]
    BB1["Block 1\n0x7a5990\n0x7a5990"]
    BB2["Block 2\n0x7a5994\n0x7a5998"]
    BB3["Block 3\n0x7a599c\n0x7a599c"]
    BB4["Block 4\n0x7a59a0\n0x7a59a0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5984 | 0x7a598c | 0 | 2 |
| 1 | 0x7a5990 | 0x7a5990 | 1 | 2 |
| 2 | 0x7a5994 | 0x7a5998 | 1 | 1 |
| 3 | 0x7a599c | 0x7a599c | 2 | 1 |
| 4 | 0x7a59a0 | 0x7a59a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5984\n0x7a598f"]
    BB1["Block 1\n0x7a5990\n0x7a5993"]
    BB2["Block 2\n0x7a5994\n0x7a599b"]
    BB3["Block 3\n0x7a599c\n0x7a599f"]
    BB4["Block 4\n0x7a59a0\n0x7a59a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5984 | 0x7a598f | 3 |
| 1 | 0x7a5990 | 0x7a5993 | 1 |
| 2 | 0x7a5994 | 0x7a599b | 2 |
| 3 | 0x7a599c | 0x7a599f | 1 |
| 4 | 0x7a59a0 | 0x7a59a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8857b0` | — | — | INDIRECTION | No | Yes |
| `0x906748` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
