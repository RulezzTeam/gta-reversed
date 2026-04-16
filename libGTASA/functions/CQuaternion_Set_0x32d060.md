# Function: `Set`

> **Qualified Name:** `CQuaternion::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d060` |
| **Signature** | `void Set(CQuaternion * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d060` .. `0x32d06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d060
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Set(CQuaternion * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x638680 | CQuaternion
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: RwMatrix * | RwMatrix
 */

void __thiscall CQuaternion::Set(CQuaternion *this,RwMatrix *mat)

{
  Set(this,mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d06c` | **CALL** | `` | `(ram, 0x638680, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| mat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d060 | — |
| stmt_0 | StmtNode | call | 0x32d06c | 0 |
| expr_1 | ExprNode | None (ram, 0x638680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d06c | (ram, 0x638680, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x638680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d06c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d060\n0x32d06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d060 | 0x32d06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d060\n0x32d06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d060 | 0x32d06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | mat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638680, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> Set
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CQuaternion` | `0x638680` | `0x32d06c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e5a0` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd6f0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CQuaternion::Set | CQuaternion | DATA | Yes | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

