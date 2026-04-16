# Function: `Render2dStuffAfterFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8b00` |
| **Signature** | `void Render2dStuffAfterFade(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5d8b00` .. `0x5d8b33` |

## Function Metadata

**Comment:**

Main.cpp:4007
DWARF DIE: 9f7d30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8b00
 * Signature: void Render2dStuffAfterFade(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawAfterFade @ 0x32aad0 | CHud
 * CALLEE: TemporaryFPSVisualization @ 0x5d8b34 | (global)
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: Display @ 0x319390 | CMessages
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: Render @ 0x32e200 | CCredits
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:4007
   DWARF DIE: 9f7d30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Render2dStuffAfterFade(void)

{
  CHud::DrawAfterFade();
  TemporaryFPSVisualization();
  emu_GammaSet('\x01');
  CMessages::Display('\0');
  CFont::RenderFontBuffer();
  CCredits::Render();
  emu_GammaSet('\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8b08` | **CALL** | `` | `(ram, 0x32aad0, 8)` | Direct function call |
| 1 | `0x5d8b0c` | **CALL** | `` | `(ram, 0x5d8b34, 8)` | Direct function call |
| 2 | `0x5d8b14` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 3 | `0x5d8b1c` | **CALL** | `` | `(ram, 0x319390, 8), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5d8b20` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 5 | `0x5d8b24` | **CALL** | `` | `(ram, 0x32e200, 8)` | Direct function call |
| 6 | `0x5d8b30` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 7 | `0x5d8b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8b00 | — |
| stmt_0 | StmtNode | call | 0x5d8b08 | 0 |
| expr_1 | ExprNode | None (ram, 0x32aad0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d8b0c | 1 |
| expr_3 | ExprNode | None (ram, 0x5d8b34, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d8b14 | 2 |
| expr_5 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5d8b1c | 3 |
| expr_7 | ExprNode | None (ram, 0x319390, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d8b20 | 4 |
| expr_9 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5d8b24 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e200, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5d8b30 | 6 |
| expr_13 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5d8b30 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8b08 | (ram, 0x32aad0, 8)() |  | (ram, 0x32aad0, 8) | inferred |
| 1 | 0x5d8b0c | (ram, 0x5d8b34, 8)() |  | (ram, 0x5d8b34, 8) | inferred |
| 2 | 0x5d8b14 | (ram, 0x31e2f0, 8)((const, 0x1, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x1, 1) | inferred |
| 3 | 0x5d8b1c | (ram, 0x319390, 8)((const, 0x0, 1)) |  | (ram, 0x319390, 8), (const, 0x0, 1) | inferred |
| 4 | 0x5d8b20 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 5 | 0x5d8b24 | (ram, 0x32e200, 8)() |  | (ram, 0x32e200, 8) | inferred |
| 6 | 0x5d8b30 | (ram, 0x31e2f0, 8)((const, 0x0, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x0, 1) | inferred |
| 7 | 0x5d8b30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8b00\n0x5d8b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8b00 | 0x5d8b30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8b00\n0x5d8b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8b00 | 0x5d8b33 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32aad0, 8) |
| call_arg | callee: (ram, 0x5d8b34, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x319390, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x32e200, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render2dStuffAfterFade["Render2dStuffAfterFade"]
    DrawAfterFade_callee["DrawAfterFade"]
    Render2dStuffAfterFade -->|"call"| DrawAfterFade_callee
    TemporaryFPSVisualization_callee["TemporaryFPSVisualization"]
    Render2dStuffAfterFade -->|"call"| TemporaryFPSVisualization_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Render2dStuffAfterFade -->|"call"| emu_GammaSet_callee
    Display_callee["Display"]
    Render2dStuffAfterFade -->|"call"| Display_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render2dStuffAfterFade -->|"call"| RenderFontBuffer_callee
    Render_callee["Render"]
    Render2dStuffAfterFade -->|"call"| Render_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Render2dStuffAfterFade -->|"call"| emu_GammaSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x32aad0` | `0x5d8b08` | No | Yes | DrawAfterFade |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` | `0x5d8b0c` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d8b14` | No | Yes | emu_GammaSet |
| `Display` | `CMessages` | `0x319390` | `0x5d8b1c` | No | Yes | Display |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d8b20` | No | Yes | RenderFontBuffer |
| `Render` | `CCredits` | `0x32e200` | `0x5d8b24` | No | Yes | Render |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d8b30` | No | Yes | emu_GammaSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878930` | — | — | INDIRECTION | No | Yes |
| `0x8d0578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Render2dStuffAfterFade | — | WRITE | Yes | Yes |
