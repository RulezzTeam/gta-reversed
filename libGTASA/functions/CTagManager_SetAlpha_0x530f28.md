# Function: `SetAlpha`

> **Qualified Name:** `CTagManager::SetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530f28` |
| **Signature** | `void SetAlpha(RpAtomic * pAtomic, uint8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x530f28` .. `0x530f2f` |

## Function Metadata

**Comment:**

tag.cpp:123
DWARF DIE: 759725
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530f28
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void SetAlpha(RpAtomic * pAtomic, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUserValue @ 0x3270c0 | CVisibilityPlugins
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpAtomic * | RpAtomic
 */

/* tag.cpp:123
   DWARF DIE: 759725
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::SetAlpha(RpAtomic *pAtomic,uint8 alpha)

{
  CVisibilityPlugins::SetUserValue(pAtomic,(ushort)alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530f2c` | **CALL** | `` | `(ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x530f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x530f2c` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 1) | ? | — | 9 | 9 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef uint8 uchar | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530f28 | — |
| stmt_0 | StmtNode | call | 0x530f2c | 0 |
| expr_1 | ExprNode | None (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x530f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530f2c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530f2c | (ram, 0x3270c0, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x530f2c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x530f2c | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530f28\n0x530f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530f28 | 0x530f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530f28\n0x530f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530f28 | 0x530f2f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef uint8 uchar |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3270c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlpha["SetAlpha"]
    SetUserValue_callee["SetUserValue"]
    SetAlpha -->|"call"| SetUserValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUserValue` | `CVisibilityPlugins` | `0x3270c0` | `0x530f2c` | No | Yes | SetUserValue |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873370` | — | — | INDIRECTION | No | Yes |
| `0x8bb4a0` | — | — | DATA | No | Yes |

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

