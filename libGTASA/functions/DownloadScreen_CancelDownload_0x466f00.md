# Function: `CancelDownload`

> **Qualified Name:** `DownloadScreen::CancelDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466f00` |
| **Signature** | `void CancelDownload(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x466f00` .. `0x466f13` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3651
DWARF DIE: 2de8e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466f00
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void CancelDownload(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* MobileMenu.cpp:3651
   DWARF DIE: 2de8e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void DownloadScreen::CancelDownload(void *data)

{
  RsGlobal.quit = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466f0c` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x466f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x466f10` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466f00 | — |
| stmt_0 | StmtNode | assignment | 0x466f0c | 0 |
| expr_1 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x466f10 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x466f10 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466f0c | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x466f10 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x466f10 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466f00\n0x466f10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466f00 | 0x466f10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466f00\n0x466f13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466f00 | 0x466f13 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c310` | — | — | DATA | No | Yes |
| `0x86eed0` | — | — | INDIRECTION | No | Yes |
| `0x8a8fe8` | — | — | DATA | No | Yes |
| `0x466de8` | DownloadScreen::Render | DownloadScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | DownloadScreen::CancelDownload | DownloadScreen | DATA | Yes | Yes |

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
