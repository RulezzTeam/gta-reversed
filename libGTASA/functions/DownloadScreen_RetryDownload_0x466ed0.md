# Function: `RetryDownload`

> **Qualified Name:** `DownloadScreen::RetryDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466ed0` |
| **Signature** | `void RetryDownload(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x466ed0` .. `0x466eff` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3645
DWARF DIE: 2de8c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466ed0
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void RetryDownload(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * TYPE: void * | void
 */

/* MobileMenu.cpp:3645
   DWARF DIE: 2de8c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DownloadScreen::RetryDownload(void *data)

{
  *(undefined4 *)((long)data + 100) = 0;
  CurrentDownloadingError = 0;
  startDownloadTime = OS_TimeMS();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466ed8` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x64, 8)` | Integer addition |
| 1 | `0x466ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x466ed8` | **INDIRECT** | `(ram, 0x9be754, 4)` | `(ram, 0x9be754, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x466ed8` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x466ed8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x466ee4` | **COPY** | `(ram, 0x9be778, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x466ee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 7 | `0x466ee8` | **INDIRECT** | `(ram, 0x9be754, 4)` | `(ram, 0x9be754, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466ee8` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466ef4` | **COPY** | `(ram, 0x9be754, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x466efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x466efc` | **COPY** | `(ram, 0x9be754, 4)` | `(ram, 0x9be754, 4)` | Direct copy/assignment of a value |
| 12 | `0x466efc` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466ed0 | — |
| stmt_0 | StmtNode | assignment | 0x466ed8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x64, 8) | — | — |
| stmt_2 | StmtNode | store | 0x466ed8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x466ed8 | 2 |
| expr_5 | ExprNode | (ram, 0x9be754, 4) (ram, 0x9be754, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x466ed8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x466ed8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x466ee4 | 5 |
| expr_11 | ExprNode | (ram, 0x9be778, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x466ee8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x466ee8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be754, 4) (ram, 0x9be754, 4), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466ee8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466ef4 | 9 |
| expr_19 | ExprNode | (ram, 0x9be754, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x466efc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x466efc | 11 |
| expr_23 | ExprNode | (ram, 0x9be754, 4) (ram, 0x9be754, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x466efc | 12 |
| expr_25 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466ed8 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x64, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x64, 8) | exact |
| 1 | 0x466ed8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 2 | 0x466ed8 | (ram, 0x9be754, 4) = indirect((ram, 0x9be754, 4), (const, 0x9, 4)) | (ram, 0x9be754, 4) | (ram, 0x9be754, 4), (const, 0x9, 4) | inferred |
| 3 | 0x466ed8 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x466ed8 | (unique, 0xc000, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x466ee4 | (ram, 0x9be778, 4) = copy((const, 0x0, 4)) | (ram, 0x9be778, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x466ee8 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 7 | 0x466ee8 | (ram, 0x9be754, 4) = indirect((ram, 0x9be754, 4), (const, 0x11, 4)) | (ram, 0x9be754, 4) | (ram, 0x9be754, 4), (const, 0x11, 4) | inferred |
| 8 | 0x466ee8 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x11, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x11, 4) | inferred |
| 9 | 0x466ef4 | (ram, 0x9be754, 4) = copy((register, 0x4000, 4)) | (ram, 0x9be754, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x466efc | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x466efc | (ram, 0x9be754, 4) = copy((ram, 0x9be754, 4)) | (ram, 0x9be754, 4) | (ram, 0x9be754, 4) | inferred |
| 12 | 0x466efc | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466ed0\n0x466efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466ed0 | 0x466efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466ed0\n0x466eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466ed0 | 0x466eff | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RetryDownload["RetryDownload"]
    OS_TimeMS_callee["OS_TimeMS"]
    RetryDownload -->|"call"| OS_TimeMS_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x466ee8` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951e48` | — | — | DATA | No | Yes |
| `0x86eec8` | — | — | INDIRECTION | No | Yes |
| `0x8a8fc8` | — | — | DATA | No | Yes |
| `0x466de4` | DownloadScreen::Render | DownloadScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DownloadScreen::RetryDownload | DownloadScreen | WRITE | Yes | Yes |

## Class Context: `DownloadScreen`

```mermaid
classDiagram
    class DownloadScreen {
        CharSelectScreen super_CharSelectScreen
        int curPercent
        int askedForRetry
        DownloadScreen()
        DownloadScreen()
        virtual ~DownloadScreen()
        virtual Render()
        virtual OnBack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9267c8`
