# Function: `GetIsKeyboardKeyDown`

> **Qualified Name:** `CControllerConfigManager::GetIsKeyboardKeyDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c76cc` |
| **Signature** | `bool GetIsKeyboardKeyDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5c76cc` .. `0x5c7703` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:2187
DWARF DIE: 996491
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsKeyboardKeyDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c76cc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool GetIsKeyboardKeyDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: int | int
 */

/* ControllerConfig.cpp:2187
   DWARF DIE: 996491
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsKeyboardKeyDown(CControllerConfigManager * this, RsKeyCodes
   RwKeyCodeToCheck) */

bool __thiscall
CControllerConfigManager::GetIsKeyboardKeyDown
          (CControllerConfigManager *this,RsKeyCodes RwKeyCodeToCheck)

{
  OSKeyboardKey key;
  int iVar1;
  
                    /* Unresolved local var: OSKeyboardKey key@[???] */
  key = RsKeyToOSWKey(RwKeyCodeToCheck);
  if (key == KK_MAX) {
    return false;
  }
  iVar1 = LIB_KeyboardIsDown(key);
  return iVar1 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c76d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x5c76dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 2 | `0x5c76e0` | **CBRANCH** | `` | `(ram, 0x5c76f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c76ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5c76ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5c76f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x5c76f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5c7700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5c7700` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RwKeyCodeToCheck | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| key | (register, 0x4000, 4) | ? | — | 9 | 34 | 25 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RwKeyCodeToCheck | RsKeyCodes | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c76cc | — |
| block_1 | BlockNode | B1 | 0x5c76f0 | — |
| block_2 | BlockNode | B2 | 0x5c76e4 | — |
| stmt_0 | StmtNode | call | 0x5c76d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c76dc | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5c76e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c76f0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5c76ec | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c76ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5c76f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c76f4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x5c7700 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7700 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c76d8 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x5c76dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 2 | 0x5c76e0 | if ((register, 0x108, 1)) goto (ram, 0x5c76f0, 1) |  | (ram, 0x5c76f0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5c76ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5c76ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5c76f0 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x5c76f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c7700 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5c7700 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c76cc\n0x5c76e0"]
    BB1["Block 1\n0x5c76f0\n0x5c7700"]
    BB2["Block 2\n0x5c76e4\n0x5c76ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c76cc | 0x5c76e0 | 0 | 2 |
| 1 | 0x5c76f0 | 0x5c7700 | 1 | 0 |
| 2 | 0x5c76e4 | 0x5c76ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c76cc\n0x5c76e3"]
    BB1["Block 1\n0x5c76e4\n0x5c76ef"]
    BB2["Block 2\n0x5c76f0\n0x5c7703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c76cc | 0x5c76e3 | 6 |
| 1 | 0x5c76e4 | 0x5c76ef | 3 |
| 2 | 0x5c76f0 | 0x5c7703 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RwKeyCodeToCheck | RsKeyCodes |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3224e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsKeyboardKeyDown["GetIsKeyboardKeyDown"]
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    GetIsKeyboardKeyDown -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    GetIsKeyboardKeyDown -->|"call"| LIB_KeyboardIsDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c76d8` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x5c76f0` | No | Yes | LIB_KeyboardIsDown |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780b8` | — | — | INDIRECTION | No | Yes |
| `0x8ce390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CControllerConfigManager::GetIsKeyboardKeyDown | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

