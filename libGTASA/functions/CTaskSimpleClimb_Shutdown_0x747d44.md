# Function: `Shutdown`

> **Qualified Name:** `CTaskSimpleClimb::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747d44` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x747d44` .. `0x747d7f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2437
DWARF DIE: ffd18b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747d44
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 */

/* TaskJumpFall.cpp:2437
   DWARF DIE: ffd18b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleClimb::Shutdown(void)

{
  CColModel::RemoveCollisionVolumes(&ms_ClimbColModel);
  CColModel::RemoveCollisionVolumes(&ms_StandupColModel);
  CColModel::RemoveCollisionVolumes(&ms_VaultColModel);
  CColModel::RemoveCollisionVolumes(&ms_FindEdgeColModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747d54` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x747d54` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x747d60` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 3 | `0x747d60` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x747d6c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000034, 8)` | Direct function call |
| 5 | `0x747d6c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x747d7c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 7 | `0x747d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x747d7c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747d44 | — |
| stmt_0 | StmtNode | call | 0x747d54 | 0 |
| expr_1 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747d54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_4 | StmtNode | call | 0x747d60 | 2 |
| expr_5 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x747d60 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd9f448, 8) | — | — |
| stmt_8 | StmtNode | call | 0x747d6c | 4 |
| expr_9 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747d6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd9f480, 8) | — | — |
| stmt_12 | StmtNode | call | 0x747d7c | 6 |
| expr_13 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_14 | StmtNode | return | 0x747d7c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x747d7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd9f4b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747d54 | (ram, 0x3249b0, 8)((unique, 0x10000024, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x747d54 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 2 | 0x747d60 | (ram, 0x3249b0, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x1000002c, 8) | inferred |
| 3 | 0x747d60 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f448, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd9f448, 8) | inferred |
| 4 | 0x747d6c | (ram, 0x3249b0, 8)((unique, 0x10000034, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000034, 8) | inferred |
| 5 | 0x747d6c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f480, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd9f480, 8) | inferred |
| 6 | 0x747d7c | (ram, 0x3249b0, 8)((unique, 0x1000003c, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x1000003c, 8) | inferred |
| 7 | 0x747d7c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x747d7c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4b8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd9f4b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x747d44\n0x747d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747d44 | 0x747d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x747d44\n0x747d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747d44 | 0x747d7f | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CTaskSimpleClimb` | `0x32e450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x747d54` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x747d60` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x747d6c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x747d7c` | No | Yes | RemoveCollisionVolumes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482d8` | — | — | DATA | No | Yes |
| `0x32e45c` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x883658` | — | — | INDIRECTION | No | Yes |
| `0x8fd850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
