# Function: `AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6da0` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5c6da0` .. `0x5c6dbb` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1684
DWARF DIE: 9931af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c6da0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerState * | CControllerState
 * TYPE: eControllerType | eControllerType
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:1684
   DWARF DIE: 9931af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager * this,
   RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[10][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonTriangle = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6da0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c6da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 2 | `0x5c6da4` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c6da4` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000015, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c6da4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c6da4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c6da4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c6da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x5c6dac` | **CBRANCH** | `` | `(ram, 0x5c6db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c6db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 10 | `0x5c6db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c6db8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 17 | 0 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 59 | 59 | 0 |
| ControllerType | (register, 0x4010, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ButtonPress | typedef RwInt32 sdword | 1 |
| ControllerToUpdate | CControllerState * | 1 |
| ControllerType | eControllerType | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c6da0 | — |
| block_1 | BlockNode | B1 | 0x5c6db0 | — |
| block_2 | BlockNode | B2 | 0x5c6db8 | — |
| stmt_0 | StmtNode | assignment | 0x5c6da0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5c6da4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c6da4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c6da4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000015, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_8 | StmtNode | assignment | 0x5c6da4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c6da4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c6da4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5c6da8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5c6dac | 8 |
| expr_17 | ExprNode | None (ram, 0x5c6db8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x5c6db4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c6db4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x1e, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5c6db8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c6da0 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c6da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 2 | 0x5c6da4 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 3 | 0x5c6da4 | (unique, 0x1000002d, 8) = ptradd((unique, 0x10000015, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000015, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5c6da4 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5c6da4 | (unique, 0x10000045, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c6da4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5c6da8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x5c6dac | if ((register, 0x108, 1)) goto (ram, 0x5c6db8, 1) |  | (ram, 0x5c6db8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5c6db4 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 10 | 0x5c6db4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x1e, 8) | inferred |
| 11 | 0x5c6db8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6da0\n0x5c6dac"]
    BB1["Block 1\n0x5c6db0\n0x5c6db4"]
    BB2["Block 2\n0x5c6db8\n0x5c6db8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6da0 | 0x5c6dac | 0 | 2 |
| 1 | 0x5c6db0 | 0x5c6db4 | 1 | 1 |
| 2 | 0x5c6db8 | 0x5c6db8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6da0\n0x5c6daf"]
    BB1["Block 1\n0x5c6db0\n0x5c6db7"]
    BB2["Block 2\n0x5c6db8\n0x5c6dbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c6da0 | 0x5c6daf | 4 |
| 1 | 0x5c6db0 | 0x5c6db7 | 2 |
| 2 | 0x5c6db8 | 0x5c6dbb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | ControllerToUpdate | CControllerState * |
| parameter | ControllerType | eControllerType |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878058` | — | — | INDIRECTION | No | Yes |
| `0x8ce238` | — | — | DATA | No | Yes |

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

