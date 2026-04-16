# Function: `OnBack`

> **Qualified Name:** `DownloadScreen::OnBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466ebc` |
| **Signature** | `void OnBack(DownloadScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x466ebc` .. `0x466ecf` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3673
DWARF DIE: 2de89c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OnBack(DownloadScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466ebc
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void OnBack(DownloadScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DownloadScreen * | DownloadScreen
 */

/* MobileMenu.cpp:3673
   DWARF DIE: 2de89c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OnBack(DownloadScreen * this) */

void __thiscall DownloadScreen::OnBack(DownloadScreen *this)

{
  RsGlobal.quit = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466ec8` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x466ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x466ecc` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DownloadScreen * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466ebc | — |
| stmt_0 | StmtNode | assignment | 0x466ec8 | 0 |
| expr_1 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x466ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x466ecc | 2 |
| expr_5 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466ec8 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x466ecc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x466ecc | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466ebc\n0x466ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466ebc | 0x466ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466ebc\n0x466ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466ebc | 0x466ecf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DownloadScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eec0` | — | — | INDIRECTION | No | Yes |
| `0x8a8fb0` | — | — | DATA | No | Yes |
| `0x926820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | DownloadScreen::OnBack | DownloadScreen | DATA | Yes | Yes |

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
