# Function: `CBoundingBox`

> **Qualified Name:** `CBoundingBox::CBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326580` |
| **Signature** | `void CBoundingBox(CBoundingBox * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoundingBox` |
| **Class** | `CBoundingBox` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326580` .. `0x32658f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326580
 * Qualified namespace: CBoundingBox
 * Class / struct (namespace): CBoundingBox
 * Signature: void CBoundingBox(CBoundingBox * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBoundingBox @ 0x4a3dc0 | CBoundingBox
 * TYPE: CBoundingBox * | CBoundingBox
 */

void __thiscall CBoundingBox::CBoundingBox(CBoundingBox *this)

{
  CBoundingBox(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32658c` | **CALL** | `` | `(ram, 0x4a3dc0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32658c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoundingBox * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326580 | — |
| stmt_0 | StmtNode | call | 0x32658c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a3dc0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32658c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32658c | (ram, 0x4a3dc0, 8)((register, 0x4000, 8)) |  | (ram, 0x4a3dc0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32658c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326580\n0x32658c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326580 | 0x32658c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326580\n0x32658f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326580 | 0x32658f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoundingBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a3dc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBoundingBox["CBoundingBox"]
    LoadCollisionModelVer4_caller["LoadCollisionModelVer4"]
    LoadCollisionModelVer4_caller --> CBoundingBox
    LoadCollisionModelVer2_caller["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller --> CBoundingBox
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> CBoundingBox
    startCache_caller["startCache"]
    startCache_caller --> CBoundingBox
    CBoundingBox_callee["CBoundingBox"]
    CBoundingBox -->|"call"| CBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |
| `startCache` | `CColAccel` | `0x6511e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBoundingBox` | `CBoundingBox` | `0x4a3dc0` | `0x32658c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651318` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651368` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0e9c` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d12bc` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1950` | CFileLoader::LoadCollisionModelVer4 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CBoundingBox::CBoundingBox | CBoundingBox | DATA | Yes | Yes |

## Class Context: `CBoundingBox`

```mermaid
classDiagram
    class CBoundingBox {
        CBox m_boxBound
        CSphere m_sphereBound
        CBoundingBox()
        CBoundingBox()
    }
    note "No inheritance relations found"
```

