# Function: `GetCloudUploadResult`

> **Qualified Name:** `<EXTERNAL>::GetCloudUploadResult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324aa0` |
| **Signature** | `undefined GetCloudUploadResult(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324aa0` .. `0x324aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324aa0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined GetCloudUploadResult(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCloudUploadResult @ 0xe3e3d8 | <EXTERNAL>
 */

void GetCloudUploadResult(void)

{
  GetCloudUploadResult();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324aac` | **CALL** | `` | `(ram, 0xe3e3d8, 8)` | Direct function call |
| 1 | `0x324aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324aa0 | — |
| stmt_0 | StmtNode | call | 0x324aac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e3d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324aac | (ram, 0xe3e3d8, 8)() |  | (ram, 0xe3e3d8, 8) | inferred |
| 1 | 0x324aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324aa0\n0x324aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324aa0 | 0x324aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324aa0\n0x324aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324aa0 | 0x324aaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCloudUploadResult["GetCloudUploadResult"]
    Render_caller["Render"]
    Render_caller --> GetCloudUploadResult
    GetCloudUploadResult_callee["GetCloudUploadResult"]
    GetCloudUploadResult -->|"call"| GetCloudUploadResult_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CloudWaitScreen` | `0x46732c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCloudUploadResult` | `<EXTERNAL>` | `0xe3e3d8` | `0x324aac` | No | Yes | GetCloudUploadResult |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4673e4` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::GetCloudUploadResult | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

