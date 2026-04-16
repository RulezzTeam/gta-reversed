# Function: `CWidgetSaveNotification`

> **Qualified Name:** `CWidgetSaveNotification::CWidgetSaveNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0c0` |
| **Signature** | `void CWidgetSaveNotification(CWidgetSaveNotification * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0c0` .. `0x31d0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0c0
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: void CWidgetSaveNotification(CWidgetSaveNotification * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetSaveNotification @ 0x4877f8 | CWidgetSaveNotification
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */

void __thiscall
CWidgetSaveNotification::CWidgetSaveNotification
          (CWidgetSaveNotification *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetSaveNotification(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0cc` | **CALL** | `` | `(ram, 0x4877f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSaveNotification * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0c0 | — |
| stmt_0 | StmtNode | call | 0x31d0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4877f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0cc | (ram, 0x4877f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4877f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0c0\n0x31d0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0c0 | 0x31d0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0c0\n0x31d0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0c0 | 0x31d0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4877f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetSaveNotification["CWidgetSaveNotification"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetSaveNotification
    CWidgetSaveNotification_callee["CWidgetSaveNotification"]
    CWidgetSaveNotification -->|"call"| CWidgetSaveNotification_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetSaveNotification` | `CWidgetSaveNotification` | `0x4877f8` | `0x31d0cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ecbc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidgetSaveNotification::CWidgetSaveNotification | CWidgetSaveNotification | DATA | Yes | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
