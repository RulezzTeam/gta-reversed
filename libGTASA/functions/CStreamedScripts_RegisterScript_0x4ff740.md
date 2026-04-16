# Function: `RegisterScript`

> **Qualified Name:** `CStreamedScripts::RegisterScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff740` |
| **Signature** | `int32 RegisterScript(CStreamedScripts * this, char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4ff740` .. `0x4ff783` |

## Function Metadata

**Comment:**

script11.cpp:457
DWARF DIE: 63be10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 RegisterScript(CStreamedScripts * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff740
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: int32 RegisterScript(CStreamedScripts * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: char * | char
 */

/* script11.cpp:457
   DWARF DIE: 63be10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 RegisterScript(CStreamedScripts * this, char * pName) */

int32 __thiscall CStreamedScripts::RegisterScript(CStreamedScripts *this,char *pName)

{
  ushort uVar1;
  
  strcpy((char *)this->ScriptStructures[this->NumberOfStreamedScripts].Filename,pName);
  uVar1 = this->NumberOfStreamedScripts + 1;
  this->NumberOfStreamedScripts = uVar1;
  return uVar1 - 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff750` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4ff750` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4ff750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff75c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff75c` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4ff75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ff760` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x4ff760` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x4ff764` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4ff764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ff768` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x4ff76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 12 | `0x4ff76c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ff778` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x4ff778` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4ff780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x4ff780` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 44 | 80 | 36 |
| this | (register, 0x4000, 8) | ? | — | 92 | 97 | 5 |
| pName | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff740 | — |
| stmt_0 | StmtNode | load | 0x4ff750 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff750 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff750 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff75c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff75c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff75c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003d, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4ff760 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff760 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4ff764 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff764 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff768 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | store | 0x4ff76c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff76c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff778 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff778 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 2) | — | — |
| stmt_30 | StmtNode | return | 0x4ff780 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff780 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x78c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff750 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4ff750 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 2 | 0x4ff750 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 3 | 0x4ff75c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ff75c | (unique, 0x1000003d, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 5 | 0x4ff75c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003d, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4ff760 | (ram, 0x32b850, 8)((unique, 0x1000004d, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x4ff760 | (unique, 0x1000004d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004d, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x4ff764 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4ff764 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 10 | 0x4ff768 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 11 | 0x4ff76c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 12 | 0x4ff76c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 13 | 0x4ff778 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 14 | 0x4ff778 | (register, 0x4048, 4) = int_zext((unique, 0x22f00, 2)) | (register, 0x4048, 4) | (unique, 0x22f00, 2) | inferred |
| 15 | 0x4ff780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x4ff780 | (register, 0x4000, 4) = copy((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff740\n0x4ff780"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff740 | 0x4ff780 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff740\n0x4ff783"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff740 | 0x4ff783 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterScript["RegisterScript"]
    RegisterScript_caller["RegisterScript"]
    RegisterScript_caller --> RegisterScript
    strcpy_callee["strcpy"]
    RegisterScript -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterScript` | `CStreamedScripts` | `0x31c9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4ff760` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5a0` | — | — | DATA | No | Yes |
| `0x31c9ec` | CStreamedScripts::RegisterScript | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872c98` | — | — | INDIRECTION | No | Yes |
| `0x8b94b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreamedScripts::RegisterScript | CStreamedScripts | WRITE | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

