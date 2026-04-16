# Function: `DebugReload`

> **Qualified Name:** `CTouchInterface::DebugReload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471b38` |
| **Signature** | `void DebugReload(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x471b38` .. `0x471b4f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2226
DWARF DIE: 300b77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471b38
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DebugReload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFromFile @ 0x31c860 | CWidgetListShop
 * CALLEE: LoadTouchControls @ 0x46c7d4 | CTouchInterface
 * CALLEE: CreateAll @ 0x46d0c8 | CTouchInterface
 */

/* TouchInterface.cpp:2226
   DWARF DIE: 300b77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::DebugReload(void)

{
  CWidgetListShop::LoadFromFile();
  LoadTouchControls();
  CreateAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471b40` | **CALL** | `` | `(ram, 0x31c860, 8)` | Direct function call |
| 1 | `0x471b44` | **CALL** | `` | `(ram, 0x46c7d4, 8)` | Direct function call |
| 2 | `0x471b4c` | **CALL** | `` | `(ram, 0x46d0c8, 8)` | Direct function call |
| 3 | `0x471b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471b38 | — |
| stmt_0 | StmtNode | call | 0x471b40 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c860, 8) | — | — |
| stmt_2 | StmtNode | call | 0x471b44 | 1 |
| expr_3 | ExprNode | None (ram, 0x46c7d4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x471b4c | 2 |
| expr_5 | ExprNode | None (ram, 0x46d0c8, 8) | — | — |
| stmt_6 | StmtNode | return | 0x471b4c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471b40 | (ram, 0x31c860, 8)() |  | (ram, 0x31c860, 8) | inferred |
| 1 | 0x471b44 | (ram, 0x46c7d4, 8)() |  | (ram, 0x46c7d4, 8) | inferred |
| 2 | 0x471b4c | (ram, 0x46d0c8, 8)() |  | (ram, 0x46d0c8, 8) | inferred |
| 3 | 0x471b4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471b38\n0x471b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471b38 | 0x471b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471b38\n0x471b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471b38 | 0x471b4f | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c860, 8) |
| call_arg | callee: (ram, 0x46c7d4, 8) |
| call_arg | callee: (ram, 0x46d0c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugReload["DebugReload"]
    LoadFromFile_callee["LoadFromFile"]
    DebugReload -->|"call"| LoadFromFile_callee
    LoadTouchControls_callee["LoadTouchControls"]
    DebugReload -->|"call"| LoadTouchControls_callee
    CreateAll_callee["CreateAll"]
    DebugReload -->|"call"| CreateAll_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFromFile` | `CWidgetListShop` | `0x31c860` | `0x471b40` | No | Yes | LoadFromFile |
| `LoadTouchControls` | `CTouchInterface` | `0x46c7d4` | `0x471b44` | No | No |  |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` | `0x471b4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f2f8` | — | — | INDIRECTION | No | Yes |
| `0x8aa180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTouchInterface::DebugReload | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

