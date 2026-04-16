# Function: `SetCustomCarPlateText`

> **Qualified Name:** `CVehicleModelInfo::SetCustomCarPlateText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560904` |
| **Signature** | `void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x560904` .. `0x56091b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2823
DWARF DIE: 81baba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560904
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: char * | char
 */

/* VehicleModelInfo.cpp:2823
   DWARF DIE: 81baba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText) */

void __thiscall CVehicleModelInfo::SetCustomCarPlateText(CVehicleModelInfo *this,char *pText)

{
  if (pText != (char *)0x0) {
    strncpy(this->tabCustomPlateText,pText,8);
    return;
  }
  this->tabCustomPlateText[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x560908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x560908` | **CBRANCH** | `` | `(ram, 0x560914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x560910` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 4 | `0x560910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x560914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x560918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 7 | 10 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| pText | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560904 | — |
| block_1 | BlockNode | B1 | 0x560914 | — |
| block_2 | BlockNode | B2 | 0x56090c | — |
| stmt_0 | StmtNode | assignment | 0x560904 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560908 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x560908 | 2 |
| expr_5 | ExprNode | None (ram, 0x560914, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x560910 | 3 |
| expr_7 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_8 | StmtNode | return | 0x560910 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x560914 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x560918 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560904 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 1 | 0x560908 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x560908 | if ((unique, 0x31600, 1)) goto (ram, 0x560914, 1) |  | (ram, 0x560914, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x560910 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 4 | 0x560910 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x560914 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 6 | 0x560918 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x560904\n0x560908"]
    BB1["Block 1\n0x560914\n0x560918"]
    BB2["Block 2\n0x56090c\n0x560910"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560904 | 0x560908 | 0 | 2 |
| 1 | 0x560914 | 0x560918 | 1 | 0 |
| 2 | 0x56090c | 0x560910 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x560904\n0x56090b"]
    BB1["Block 1\n0x56090c\n0x560913"]
    BB2["Block 2\n0x560914\n0x56091b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560904 | 0x56090b | 2 |
| 1 | 0x56090c | 0x560913 | 2 |
| 2 | 0x560914 | 0x56091b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |
| parameter | pText | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCustomCarPlateText["SetCustomCarPlateText"]
    SetCustomCarPlateText_caller["SetCustomCarPlateText"]
    SetCustomCarPlateText_caller --> SetCustomCarPlateText
    strncpy_callee["strncpy"]
    SetCustomCarPlateText -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x32dc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x560910` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947eb8` | — | — | DATA | No | Yes |
| `0x32dc1c` | CVehicleModelInfo::SetCustomCarPlateText | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875b08` | — | — | INDIRECTION | No | Yes |
| `0x8c49e0` | — | — | DATA | No | Yes |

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
