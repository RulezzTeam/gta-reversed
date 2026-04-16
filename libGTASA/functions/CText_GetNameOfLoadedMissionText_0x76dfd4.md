# Function: `GetNameOfLoadedMissionText`

> **Qualified Name:** `CText::GetNameOfLoadedMissionText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76dfd4` |
| **Signature** | `void GetNameOfLoadedMissionText(CText * this, char * pStringToFill)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x76dfd4` .. `0x76dfe3` |

## Function Metadata

**Comment:**

text.cpp:1444
DWARF DIE: 10b38d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetNameOfLoadedMissionText(CText * this, char * pStringToFill)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76dfd4
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void GetNameOfLoadedMissionText(CText * this, char * pStringToFill)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: CText * | CText
 */

/* text.cpp:1444
   DWARF DIE: 10b38d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetNameOfLoadedMissionText(CText * this, char * pStringToFill) */

void __thiscall CText::GetNameOfLoadedMissionText(CText *this,char *pStringToFill)

{
  strcpy(pStringToFill,(char *)this->LoadedMissionTextName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76dfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76dfe0` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x76dfe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x76dfe0` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStringToFill | (register, 0x4008, 8) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStringToFill | char * | 1 |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76dfd4 | — |
| stmt_0 | StmtNode | assignment | 0x76dfd4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76dfe0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x76dfe0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76dfe0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76dfd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 1 | 0x76dfe0 | (ram, 0x32b850, 8)((register, 0x4008, 8), (unique, 0x10000011, 8)) |  | (ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x10000011, 8) | inferred |
| 2 | 0x76dfe0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x76dfe0 | (unique, 0x10000011, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000011, 8) | (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76dfd4\n0x76dfe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76dfd4 | 0x76dfe0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76dfd4\n0x76dfe3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76dfd4 | 0x76dfe3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStringToFill | char * |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNameOfLoadedMissionText["GetNameOfLoadedMissionText"]
    GetNameOfLoadedMissionText_caller["GetNameOfLoadedMissionText"]
    GetNameOfLoadedMissionText_caller --> GetNameOfLoadedMissionText
    strcpy_callee["strcpy"]
    GetNameOfLoadedMissionText -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNameOfLoadedMissionText` | `CText` | `0x3248a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x76dfe0` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943500` | — | — | DATA | No | Yes |
| `0x3248ac` | CText::GetNameOfLoadedMissionText | CText | COMPUTED_CALL | Yes | Yes |
| `0x884840` | — | — | INDIRECTION | No | Yes |
| `0x9024f8` | — | — | DATA | No | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

