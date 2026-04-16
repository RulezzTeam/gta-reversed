# Function: `SetAnimFile`

> **Qualified Name:** `CClumpModelInfo::SetAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bbe8` |
| **Signature** | `void SetAnimFile(CClumpModelInfo * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x55bbe8` .. `0x55bc3f` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:368
DWARF DIE: 7ffde5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAnimFile(CClumpModelInfo * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bbe8
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void SetAnimFile(CClumpModelInfo * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* ClumpModelInfo.cpp:368
   DWARF DIE: 7ffde5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAnimFile(CClumpModelInfo * this, char * pName) */

void __thiscall CClumpModelInfo::SetAnimFile(CClumpModelInfo *this,char *pName)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  
  iVar1 = strcasecmp(pName,"null");
  if (iVar1 != 0) {
    sVar2 = strlen(pName);
    __dest = operator_new__(sVar2 + 1);
    this->m_animFileIndex = (u_native)__dest;
    strcpy(__dest,pName);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bc08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x10000025, 8)` | Direct function call |
| 1 | `0x55bc08` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x8343cf, 8)` | Direct copy/assignment of a value |
| 2 | `0x55bc0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x55bc0c` | **CBRANCH** | `` | `(ram, 0x55bc34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55bc14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x55bc18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 6 | `0x55bc1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x55bc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000035, 8)` | Store value to memory address |
| 8 | `0x55bc20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55bc20` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x55bc30` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x55bc30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x55bc3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 31 | 62 | 31 |
| this | (register, 0x4000, 8) | ? | — | 137 | 137 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 45 | 138 | 93 |
| sVar2 | (register, 0x4000, 8) | ? | — | 36 | 40 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bbe8 | — |
| block_1 | BlockNode | B1 | 0x55bc34 | — |
| block_2 | BlockNode | B2 | 0x55bc10 | — |
| stmt_0 | StmtNode | call | 0x55bc08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x55bc08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (const, 0x8343cf, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bc0c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x55bc0c | 3 |
| expr_7 | ExprNode | None (ram, 0x55bc34, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x55bc14 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55bc18 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | call | 0x55bc1c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x55bc20 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000035, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55bc20 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55bc20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55bc30 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55bc30 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x55bc3c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bc08 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (unique, 0x10000025, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (unique, 0x10000025, 8) | inferred |
| 1 | 0x55bc08 | (unique, 0x10000025, 8) = copy((const, 0x8343cf, 8)) | (unique, 0x10000025, 8) | (const, 0x8343cf, 8) | inferred |
| 2 | 0x55bc0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x55bc0c | if ((unique, 0x31500, 1)) goto (ram, 0x55bc34, 1) |  | (ram, 0x55bc34, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x55bc14 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x55bc18 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 6 | 0x55bc1c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x55bc20 | *((unique, 0xc200, 8)) = (unique, 0x10000035, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000035, 8) | exact |
| 8 | 0x55bc20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x55bc20 | (unique, 0x10000035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x55bc30 | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x55bc30 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x55bc3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55bbe8\n0x55bc0c"]
    BB1["Block 1\n0x55bc34\n0x55bc3c"]
    BB2["Block 2\n0x55bc10\n0x55bc30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bbe8 | 0x55bc0c | 0 | 2 |
| 1 | 0x55bc34 | 0x55bc3c | 1 | 0 |
| 2 | 0x55bc10 | 0x55bc30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55bbe8\n0x55bc0f"]
    BB1["Block 1\n0x55bc10\n0x55bc33"]
    BB2["Block 2\n0x55bc34\n0x55bc3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bbe8 | 0x55bc0f | 10 |
| 1 | 0x55bc10 | 0x55bc33 | 9 |
| 2 | 0x55bc34 | 0x55bc3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAnimFile["SetAnimFile"]
    strcasecmp_callee["strcasecmp"]
    SetAnimFile -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    SetAnimFile -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    SetAnimFile -->|"call"| operator_new___callee
    strcpy_callee["strcpy"]
    SetAnimFile -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x55bc08` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x55bc14` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x55bc1c` | No | Yes | operator.new[] |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x55bc30` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8755f0` | — | — | INDIRECTION | No | Yes |
| `0x8c3658` | — | — | DATA | No | Yes |
| `0x92f4b8` | — | — | DATA | No | Yes |
| `0x92f110` | — | — | DATA | No | Yes |
| `0x92f378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClumpModelInfo::SetAnimFile | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
