# Function: `CanJoinGang`

> **Qualified Name:** `CTaskComplexWanderGang::CanJoinGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e460` |
| **Signature** | `bool8 CanJoinGang(CTaskComplexWanderGang * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e460` .. `0x31e46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e460
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: bool8 CanJoinGang(CTaskComplexWanderGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanJoinGang @ 0x737cb4 | CTaskComplexWanderGang
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */

bool8 __thiscall CTaskComplexWanderGang::CanJoinGang(CTaskComplexWanderGang *this)

{
  bool8 bVar1;
  
  bVar1 = CanJoinGang(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e46c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x737cb4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e46c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderGang * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e460 | — |
| stmt_0 | StmtNode | call | 0x31e46c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x737cb4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e46c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e46c | (register, 0x4000, 1) = (ram, 0x737cb4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x737cb4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e46c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e46c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e460\n0x31e46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e460 | 0x31e46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e460\n0x31e46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e460 | 0x31e46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737cb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanJoinGang["CanJoinGang"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CanJoinGang
    CanJoinGang_callee["CanJoinGang"]
    CanJoinGang -->|"call"| CanJoinGang_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanJoinGang` | `CTaskComplexWanderGang` | `0x737cb4` | `0x31e46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72962c` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexWanderGang::CanJoinGang | CTaskComplexWanderGang | DATA | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
