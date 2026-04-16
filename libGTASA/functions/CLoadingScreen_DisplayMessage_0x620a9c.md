# Function: `DisplayMessage`

> **Qualified Name:** `CLoadingScreen::DisplayMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620a9c` |
| **Signature** | `void DisplayMessage(char * pMsg)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x620a9c` .. `0x620ab3` |

## Function Metadata

**Comment:**

loadingscreen.cpp:898
DWARF DIE: b14cb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620a9c
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DisplayMessage(char * pMsg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 */

/* loadingscreen.cpp:898
   DWARF DIE: b14cb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CLoadingScreen::DisplayMessage(char *pMsg)

{
  strcpy(m_PopUpMessage,pMsg);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620ab0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x620ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x620ab0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd21050, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620a9c | — |
| stmt_0 | StmtNode | call | 0x620ab0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x620ab0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x620ab0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd21050, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620ab0 | (ram, 0x32b850, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x620ab0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x620ab0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd21050, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd21050, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620a9c\n0x620ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620a9c | 0x620ab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620a9c\n0x620ab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620a9c | 0x620ab3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayMessage["DisplayMessage"]
    strcpy_callee["strcpy"]
    DisplayMessage -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x620ab0` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a268` | — | — | INDIRECTION | No | Yes |
| `0x8d7078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CLoadingScreen::DisplayMessage | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

