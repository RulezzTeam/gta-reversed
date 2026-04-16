# Function: `OS_SystemForm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325670` |
| **Signature** | `OSDeviceForm OS_SystemForm(void)` |
| **Return Type** | `OSDeviceForm` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325670` .. `0x32567f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325670
 * Signature: OSDeviceForm OS_SystemForm(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemForm @ 0x42155c | (global)
 * TYPE: OSDeviceForm | OSDeviceForm
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OSDeviceForm OS_SystemForm(void)

{
  OSDeviceForm OVar1;
  
  OVar1 = OS_SystemForm();
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32567c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42155c, 8)` | Direct function call |
| 1 | `0x32567c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSDeviceForm | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325670 | — |
| stmt_0 | StmtNode | call | 0x32567c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x42155c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32567c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32567c | (register, 0x4000, 4) = (ram, 0x42155c, 8)() | (register, 0x4000, 4) | (ram, 0x42155c, 8) | inferred |
| 1 | 0x32567c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325670\n0x32567c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325670 | 0x32567c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325670\n0x32567f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325670 | 0x32567f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42155c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemForm["OS_SystemForm"]
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_SystemForm
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> OS_SystemForm
    Update_caller["Update"]
    Update_caller --> OS_SystemForm
    LoadTouchControls_caller["LoadTouchControls"]
    LoadTouchControls_caller --> OS_SystemForm
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> OS_SystemForm
    LoadDefaultConfigFile_caller["LoadDefaultConfigFile"]
    LoadDefaultConfigFile_caller --> OS_SystemForm
    OS_SystemForm_callee["OS_SystemForm"]
    OS_SystemForm -->|"call"| OS_SystemForm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `MobileSettings` | `0x46a984` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `LoadTouchControls` | `CTouchInterface` | `0x46c7d4` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x46c1b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemForm` | `—` | `0x42155c` | `0x32567c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43dd48` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c230` | CTouchInterface::LoadDefaultConfigFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c86c` | CTouchInterface::LoadTouchControls | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d0e8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e394` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46aa2c` | MobileSettings::Initialize | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46aaa0` | MobileSettings::Initialize | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OS_SystemForm | — | DATA | Yes | Yes |
