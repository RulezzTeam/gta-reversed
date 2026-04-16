# Function: `GetAlpha`

> **Qualified Name:** `CTagManager::GetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530fdc` |
| **Signature** | `uint8 GetAlpha(RpAtomic * pAtomic)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x530fdc` .. `0x530fef` |

## Function Metadata

**Comment:**

tag.cpp:154
DWARF DIE: 75980d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530fdc
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: uint8 GetAlpha(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUserValue @ 0x322300 | CVisibilityPlugins
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

/* tag.cpp:154
   DWARF DIE: 75980d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint8 CTagManager::GetAlpha(RpAtomic *pAtomic)

{
  uint16 uVar1;
  
  uVar1 = CVisibilityPlugins::GetUserValue(pAtomic);
  return (uint8)uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530fe4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322300, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x530fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x530fec` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 2) | ? | — | 8 | 22 | 14 |
| pAtomic | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530fdc | — |
| stmt_0 | StmtNode | call | 0x530fe4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x322300, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x530fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x530fec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530fe4 | (register, 0x4000, 2) = (ram, 0x322300, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x322300, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x530fec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x530fec | (register, 0x4000, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530fdc\n0x530fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530fdc | 0x530fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530fdc\n0x530fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530fdc | 0x530fef | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlpha["GetAlpha"]
    GetUserValue_callee["GetUserValue"]
    GetAlpha -->|"call"| GetUserValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUserValue` | `CVisibilityPlugins` | `0x322300` | `0x530fe4` | No | Yes | GetUserValue |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873388` | — | — | INDIRECTION | No | Yes |
| `0x8bb4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTagManager::GetAlpha | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

