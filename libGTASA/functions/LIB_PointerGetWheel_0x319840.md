# Function: `LIB_PointerGetWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319840` |
| **Signature** | `float LIB_PointerGetWheel(int deviceIndex)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319840` .. `0x31984f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319840
 * Signature: float LIB_PointerGetWheel(int deviceIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetWheel @ 0x42706c | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

float LIB_PointerGetWheel(int deviceIndex)

{
  float fVar1;
  
  fVar1 = LIB_PointerGetWheel(deviceIndex);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31984c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x42706c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31984c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| deviceIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319840 | — |
| stmt_0 | StmtNode | call | 0x31984c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x42706c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31984c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31984c | (register, 0x5000, 4) = (ram, 0x42706c, 8)((register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x42706c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31984c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319840\n0x31984c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319840 | 0x31984c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319840\n0x31984f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319840 | 0x31984f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42706c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetWheel["LIB_PointerGetWheel"]
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> LIB_PointerGetWheel
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> LIB_PointerGetWheel
    InternalIsReleased_caller["InternalIsReleased"]
    InternalIsReleased_caller --> LIB_PointerGetWheel
    ManageScrolling_caller["ManageScrolling"]
    ManageScrolling_caller --> LIB_PointerGetWheel
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> LIB_PointerGetWheel
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> LIB_PointerGetWheel
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetWheel
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    LIB_PointerGetWheel -->|"call"| LIB_PointerGetWheel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalIsPressed` | `CHIDKeyboard` | `0x4509b4` |
| `InternalCacheAnalogValues` | `CHIDKeyboard` | `0x450d80` |
| `InternalIsReleased` | `CHIDKeyboard` | `0x450afc` |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x461850` |
| `InternalIsDoubleTapped` | `CHIDKeyboard` | `0x4508a4` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetWheel` | `—` | `0x42706c` | `0x31984c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45fdd8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461878` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45094c` | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450970` | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450a4c` | CHIDKeyboard::InternalIsPressed | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450a70` | CHIDKeyboard::InternalIsPressed | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450b78` | CHIDKeyboard::InternalIsReleased | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450b9c` | CHIDKeyboard::InternalIsReleased | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450dfc` | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450e20` | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e54` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468f54` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46915c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4691ac` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | LIB_PointerGetWheel | — | DATA | Yes | Yes |
