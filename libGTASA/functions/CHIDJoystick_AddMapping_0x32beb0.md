# Function: `AddMapping`

> **Qualified Name:** `CHIDJoystick::AddMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32beb0` |
| **Signature** | `void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32beb0` .. `0x32bebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32beb0
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMapping @ 0x447d54 | CHIDJoystick
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: int | int
 * TYPE: HIDMapping | HIDMapping
 */

void __thiscall CHIDJoystick::AddMapping(CHIDJoystick *this,int button,HIDMapping Mapping)

{
  AddMapping(this,button,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bebc` | **CALL** | `` | `(ram, 0x447d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32bebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| button | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| button | int | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32beb0 | — |
| stmt_0 | StmtNode | call | 0x32bebc | 0 |
| expr_1 | ExprNode | None (ram, 0x447d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bebc | (ram, 0x447d54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x447d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32bebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32beb0\n0x32bebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32beb0 | 0x32bebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32beb0\n0x32bebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32beb0 | 0x32bebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | button | int |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x447d54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMapping["AddMapping"]
    CHIDJoystickXbox360_caller["CHIDJoystickXbox360"]
    CHIDJoystickXbox360_caller --> AddMapping
    CHIDJoystickAmazon_caller["CHIDJoystickAmazon"]
    CHIDJoystickAmazon_caller --> AddMapping
    CHIDJoystickMogaPocket_caller["CHIDJoystickMogaPocket"]
    CHIDJoystickMogaPocket_caller --> AddMapping
    CHIDJoystickXbox360Standard_caller["CHIDJoystickXbox360Standard"]
    CHIDJoystickXbox360Standard_caller --> AddMapping
    CHIDJoystickIOSSimple_caller["CHIDJoystickIOSSimple"]
    CHIDJoystickIOSSimple_caller --> AddMapping
    CHIDJoystickAndroidTV_caller["CHIDJoystickAndroidTV"]
    CHIDJoystickAndroidTV_caller --> AddMapping
    CHIDJoystickIOSExtended_caller["CHIDJoystickIOSExtended"]
    CHIDJoystickIOSExtended_caller --> AddMapping
    CHIDJoystickMogaPro_caller["CHIDJoystickMogaPro"]
    CHIDJoystickMogaPro_caller --> AddMapping
    CHIDJoystickPS3_caller["CHIDJoystickPS3"]
    CHIDJoystickPS3_caller --> AddMapping
    AddMapping_callee["AddMapping"]
    AddMapping -->|"call"| AddMapping_callee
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
| `AddMapping` | `CHIDJoystick` | `0x447d54` | `0x32bebc` | No | No |  |

## Reference Graph

**Incoming:** 779 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447f38` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f48` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f58` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f68` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f78` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f88` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f98` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fa8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fb8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fc8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fd8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fe8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447ff8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448008` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448018` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448028` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448038` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448048` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448058` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448068` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448078` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448088` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448098` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480a8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480b8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480c8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480d8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480e8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480f8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448108` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448118` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448128` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448138` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448148` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448158` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448168` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448178` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448188` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448198` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481a8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481b8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481c8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481d8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481e8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4481f8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448208` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448218` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448228` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448238` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448248` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448258` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448268` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448278` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448288` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448298` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482a8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482b8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482c8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482d8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482e8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4482f8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448308` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448318` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448328` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448338` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448348` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448358` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448368` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448378` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448388` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448398` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483a8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483b8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483c8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483d8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483e8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4483f8` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448408` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448418` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448428` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448438` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448448` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448458` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448468` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448478` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448488` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448498` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44872c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44873c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44874c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44875c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44876c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44877c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44878c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44879c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487ac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487bc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487cc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487dc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487ec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4487fc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44880c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44881c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44882c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44883c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44884c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44885c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44886c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44887c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44888c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44889c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488ac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488bc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488cc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488dc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488ec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488fc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44890c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44891c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44892c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44893c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44894c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44895c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44896c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44897c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44898c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44899c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489ac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489bc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489cc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489dc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489ec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4489fc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a0c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a1c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a2c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a3c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a4c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a5c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a6c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a7c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a8c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448a9c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448aac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448abc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448acc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448adc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448aec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448afc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b0c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b1c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b2c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b3c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b4c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b5c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b6c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b7c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b8c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448b9c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bbc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bcc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bdc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448bfc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c0c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c1c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c2c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c3c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c4c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c5c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c6c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c7c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c8c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448c9c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cac` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cbc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448ccc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cdc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cec` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cfc` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448d0c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448d1c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448d2c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448d3c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fc8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fd8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fe8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448ff8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449008` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449018` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449028` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449038` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449048` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449058` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449068` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449078` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449088` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449098` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490a8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490b8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490c8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490d8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490e8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490f8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449108` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449118` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449128` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449138` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449148` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449158` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449168` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449178` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449188` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449198` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491a8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491b8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491c8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491d8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491e8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4491f8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449208` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449218` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449228` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449238` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449248` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449258` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449268` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449278` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449288` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449298` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492a8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492b8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492c8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492d8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492e8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492f8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449308` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449318` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449328` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449338` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449348` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449358` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449368` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449378` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449388` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449398` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493a8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493b8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493c8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493d8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493e8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4493f8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449408` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449418` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449428` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449438` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449448` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449458` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449468` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449478` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449488` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449498` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494a8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494b8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494c8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494d8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494e8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4494f8` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496a4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496b4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496c4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496d4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496e4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4496f4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449704` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449714` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449724` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449734` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449744` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449754` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449764` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449774` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449784` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449794` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497a4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497b4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497c4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497d4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497e4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4497f4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449804` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449814` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449824` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449834` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449844` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449854` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449864` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449874` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449884` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449894` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498a4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498b4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498c4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498d4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498e4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4498f4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449904` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449914` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449924` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449934` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449944` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449954` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449964` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449974` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449984` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449994` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499a4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499b4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499c4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499d4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499e4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499f4` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a04` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a14` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a24` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a34` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a44` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449a54` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449bbc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449bcc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449bdc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449bec` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449bfc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c0c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c1c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c2c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c3c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c4c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c5c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c6c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c7c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c8c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449c9c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cac` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cbc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ccc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cdc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cec` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cfc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d0c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d1c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d2c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d3c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d4c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d5c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d6c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d7c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d8c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d9c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dac` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dbc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dcc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ddc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dec` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dfc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e0c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e1c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e2c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e3c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e4c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e5c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e6c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e7c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e8c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e9c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449eac` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ebc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ecc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449edc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449eec` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449efc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f0c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f1c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f2c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f3c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f4c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f5c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f6c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f7c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f8c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449f9c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449fac` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449fbc` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a130` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a140` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a150` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a160` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a170` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a180` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a190` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1c0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1d0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1e0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a1f0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a200` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a210` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a220` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a230` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a240` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a250` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a260` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a270` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a280` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a290` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2c0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2d0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2e0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a2f0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a300` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a310` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a320` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a330` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a340` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a350` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a360` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a370` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a380` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a390` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3c0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3d0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3e0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a3f0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a400` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a410` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a420` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a430` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a440` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a450` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a460` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a470` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a480` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a490` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4c0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4d0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4e0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4f0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a500` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a510` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a520` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a530` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a540` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a550` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a560` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a570` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a580` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a590` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5c0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5d0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5e0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a5f0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a600` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a610` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a620` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a630` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a640` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a650` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a660` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a670` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a680` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a690` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a6a0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a6b0` | CHIDJoystickMogaPro::CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a950` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a960` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a970` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a980` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a990` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9a0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9b0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9c0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9d0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9e0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9f0` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa00` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa10` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa20` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa30` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa40` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa50` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CHIDJoystick::AddMapping | CHIDJoystick | DATA | Yes | Yes |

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
