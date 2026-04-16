# Function: `ScrollUpHeld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45378c` |
| **Signature** | `bool ScrollUpHeld(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45378c` .. `0x453793` |

## Function Metadata

**Comment:**

MobileMenu.cpp:907
DWARF DIE: 2caa33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45378c
 * Signature: bool ScrollUpHeld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:907
   DWARF DIE: 2caa33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool ScrollUpHeld(void)

{
  bool bVar1;
  
  bVar1 = CHID::IsPressedNegative(HID_MAPPING_LOOK_Y);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x453790` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1d, 4)` | Direct function call |
| 1 | `0x453790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x453790` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 1 | 6 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45378c | — |
| stmt_0 | StmtNode | call | 0x453790 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1d, 4) | — | — |
| stmt_2 | StmtNode | return | 0x453790 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x453790 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x453790 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1d, 4) | inferred |
| 1 | 0x453790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x453790 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45378c\n0x453790"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45378c | 0x453790 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45378c\n0x453793"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45378c | 0x453793 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322af0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScrollUpHeld["ScrollUpHeld"]
    ScrollUpHeld_caller["ScrollUpHeld"]
    ScrollUpHeld_caller --> ScrollUpHeld
    IsPressedNegative_callee["IsPressedNegative"]
    ScrollUpHeld -->|"call"| IsPressedNegative_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScrollUpHeld` | `—` | `0x31b0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x453790` | No | Yes | IsPressedNegative |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e900` | — | — | DATA | No | Yes |
| `0x31b0ac` | ScrollUpHeld | — | COMPUTED_CALL | Yes | Yes |
| `0x86e798` | — | — | INDIRECTION | No | Yes |
| `0x8a70f8` | — | — | DATA | No | Yes |
