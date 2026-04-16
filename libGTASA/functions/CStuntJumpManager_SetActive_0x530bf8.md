# Function: `SetActive`

> **Qualified Name:** `CStuntJumpManager::SetActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530bf8` |
| **Signature** | `void SetActive(bool bNewState)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x530bf8` .. `0x530c0b` |

## Function Metadata

**Comment:**

stuntjump.cpp:465
DWARF DIE: 753676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530bf8
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void SetActive(bool bNewState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* stuntjump.cpp:465
   DWARF DIE: 753676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStuntJumpManager::SetActive(bool bNewState)

{
  m_bActive = bNewState;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530c04` | **COPY** | `(ram, 0xb058b8, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x530c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x530c08` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bNewState | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNewState | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530bf8 | — |
| stmt_0 | StmtNode | assignment | 0x530c04 | 0 |
| expr_1 | ExprNode | (ram, 0xb058b8, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x530c08 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530c08 | 2 |
| expr_5 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530c04 | (ram, 0xb058b8, 1) = copy((register, 0x4000, 1)) | (ram, 0xb058b8, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x530c08 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x530c08 | (ram, 0xb058b8, 1) = copy((ram, 0xb058b8, 1)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530bf8\n0x530c08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530bf8 | 0x530c08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530bf8\n0x530c0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530bf8 | 0x530c0b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNewState | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873330` | — | — | INDIRECTION | No | Yes |
| `0x8bb3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CStuntJumpManager::SetActive | CStuntJumpManager | DATA | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

