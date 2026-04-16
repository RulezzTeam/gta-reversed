# Function: `GetCustomCarPlateText`

> **Qualified Name:** `CVehicleModelInfo::GetCustomCarPlateText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56091c` |
| **Signature** | `char * GetCustomCarPlateText(CVehicleModelInfo * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56091c` .. `0x56092b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2806
DWARF DIE: 81bae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetCustomCarPlateText(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56091c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: char * GetCustomCarPlateText(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:2806
   DWARF DIE: 81bae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetCustomCarPlateText(CVehicleModelInfo * this) */

char * __thiscall CVehicleModelInfo::GetCustomCarPlateText(CVehicleModelInfo *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (this->tabCustomPlateText[0] != '\0') {
    pcVar1 = this->tabCustomPlateText;
  }
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56091c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x56091c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x560924` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x560924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x560924` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 6 | `0x560924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000d, 8), (unique, 0x10000015, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x560924` | **COPY** | `(unique, 0x1000000d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8 | `0x560924` | **COPY** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x560928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 17 | 20 | 3 |
| pcVar1 | (unique, 0x1000000d, 8) | ? | — | 20 | 27 | 7 |
| pcVar1 | (unique, 0x10000015, 8) | ? | — | 20 | 28 | 8 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicleModelInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x560924 | COPY@0x560924 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56091c | — |
| block_1 | BlockNode | B1 | 0x560924 | — |
| block_2 | BlockNode | B2 | 0x560924 | — |
| stmt_0 | StmtNode | load | 0x56091c | 0 |
| expr_1 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56091c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560920 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x560924 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x560924 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x560924 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560924 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000d, 8), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560924 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560924 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x560928 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56091c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x56091c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x560920 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 3 | 0x560924 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x560924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x560924 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 6 | 0x560924 | (unique, 0x3b500, 8) = phi((unique, 0x1000000d, 8), (unique, 0x10000015, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000d, 8), (unique, 0x10000015, 8) | inferred |
| 7 | 0x560924 | (unique, 0x1000000d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000d, 8) | (unique, 0x3b500, 8) | inferred |
| 8 | 0x560924 | (unique, 0x10000015, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x560928 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56091c\n0x560924"]
    BB1["Block 1\n0x560924\n0x560924"]
    BB2["Block 2\n0x560924\n0x560928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56091c | 0x560924 | 0 | 2 |
| 1 | 0x560924 | 0x560924 | 1 | 1 |
| 2 | 0x560924 | 0x560928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56091c\n0x56092b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56091c | 0x56092b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCustomCarPlateText["GetCustomCarPlateText"]
    GetCustomCarPlateText_caller["GetCustomCarPlateText"]
    GetCustomCarPlateText_caller --> GetCustomCarPlateText
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCustomCarPlateText` | `CVehicleModelInfo` | `0x325290` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439f8` | — | — | DATA | No | Yes |
| `0x32529c` | CVehicleModelInfo::GetCustomCarPlateText | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875b10` | — | — | INDIRECTION | No | Yes |
| `0x8c49f8` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
