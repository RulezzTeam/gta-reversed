# Function: `CHIDJoystick`

> **Qualified Name:** `CHIDJoystick::CHIDJoystick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e870` |
| **Signature** | `void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e870` .. `0x32e87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e870
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x44737c | CHIDJoystick
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: char * | char
 */

void __thiscall CHIDJoystick::CHIDJoystick(CHIDJoystick *this,char *pszIconSprite)

{
  CHIDJoystick(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e87c` | **CALL** | `` | `(ram, 0x44737c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e870 | — |
| stmt_0 | StmtNode | call | 0x32e87c | 0 |
| expr_1 | ExprNode | None (ram, 0x44737c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e87c | (ram, 0x44737c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x44737c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e87c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e870\n0x32e87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e870 | 0x32e87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e870\n0x32e87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e870 | 0x32e87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44737c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystick["CHIDJoystick"]
    CHIDJoystickXbox360_caller["CHIDJoystickXbox360"]
    CHIDJoystickXbox360_caller --> CHIDJoystick
    CHIDJoystickAmazon_caller["CHIDJoystickAmazon"]
    CHIDJoystickAmazon_caller --> CHIDJoystick
    CHIDJoystickMogaPocket_caller["CHIDJoystickMogaPocket"]
    CHIDJoystickMogaPocket_caller --> CHIDJoystick
    CHIDJoystickXbox360Standard_caller["CHIDJoystickXbox360Standard"]
    CHIDJoystickXbox360Standard_caller --> CHIDJoystick
    CHIDJoystickIOSSimple_caller["CHIDJoystickIOSSimple"]
    CHIDJoystickIOSSimple_caller --> CHIDJoystick
    CHIDJoystickAndroidTV_caller["CHIDJoystickAndroidTV"]
    CHIDJoystickAndroidTV_caller --> CHIDJoystick
    CHIDJoystickIOSExtended_caller["CHIDJoystickIOSExtended"]
    CHIDJoystickIOSExtended_caller --> CHIDJoystick
    CHIDJoystickMogaPro_caller["CHIDJoystickMogaPro"]
    CHIDJoystickMogaPro_caller --> CHIDJoystick
    CHIDJoystickPS3_caller["CHIDJoystickPS3"]
    CHIDJoystickPS3_caller --> CHIDJoystick
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystick -->|"call"| CHIDJoystick_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x44b140` |
| `CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x447f08` |
| `CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x449b8c` |
| `CHIDJoystickXbox360Standard` | `CHIDJoystickXbox360Standard` | `0x44ba00` |
| `CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x449674` |
| `CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x4486fc` |
| `CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x448f98` |
| `CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x44a100` |
| `CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x44a920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x44737c` | `0x32e87c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447f18` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44870c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fa8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449684` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b9c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a110` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a930` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b150` | CHIDJoystickXbox360::CHIDJoystickXbox360 | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ba10` | CHIDJoystickXbox360Standard::CHIDJoystickXbox360Standard | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CHIDJoystick::CHIDJoystick | CHIDJoystick | DATA | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
