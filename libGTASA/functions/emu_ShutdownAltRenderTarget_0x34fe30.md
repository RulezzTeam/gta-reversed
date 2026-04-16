# Function: `emu_ShutdownAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fe30` |
| **Signature** | `void emu_ShutdownAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x34fe30` .. `0x34fed7` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:412
DWARF DIE: 51dbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fe30
 * Signature: void emu_ShutdownAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Delete @ 0x32ae60 | RQRenderTarget
 * CALLEE: emu_CustomShaderDelete @ 0x319610 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:412
   DWARF DIE: 51dbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ShutdownAltRenderTarget(void)

{
  RQRenderTarget::Select((RQRenderTarget *)0x0,false);
  if (hackTarget != (RQRenderTarget *)0x0) {
    RQRenderTarget::Delete(hackTarget);
    hackTarget = (RQRenderTarget *)0x0;
  }
  if (backTarget != (RQRenderTarget *)0x0) {
    RQRenderTarget::Delete(backTarget);
    backTarget = (RQRenderTarget *)0x0;
  }
  if (shadowTarget != (RQRenderTarget *)0x0) {
    RQRenderTarget::Delete(shadowTarget);
    shadowTarget = (RQRenderTarget *)0x0;
  }
  if (contrastShader != (GLvoid *)0x0) {
    emu_CustomShaderDelete(contrastShader);
    contrastShader = (GLvoid *)0x0;
  }
  if (gradingShader != (GLvoid *)0x0) {
    emu_CustomShaderDelete(gradingShader);
    gradingShader = (GLvoid *)0x0;
  }
  if (shadowResolveShader != (GLvoid *)0x0) {
    emu_CustomShaderDelete(shadowResolveShader);
    shadowResolveShader = (GLvoid *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fe44` | **CALL** | `` | `(ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x34fe44` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x34fe44` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x34fe44` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34fe44` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x34fe44` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34fe44` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34fe54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x34fe54` | **CBRANCH** | `` | `(ram, 0x34fe60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34fe58` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991020, 8)` | Direct function call |
| 10 | `0x34fe58` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34fe58` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34fe58` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34fe58` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34fe58` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34fe58` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34fe5c` | **COPY** | `(ram, 0x991020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34fe60` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34fe6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x34fe6c` | **CBRANCH** | `` | `(ram, 0x34fe78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x34fe70` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991018, 8)` | Direct function call |
| 26 | `0x34fe70` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x34fe70` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34fe70` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34fe70` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34fe70` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34fe70` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34fe74` | **COPY** | `(ram, 0x991018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x34fe78` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x34fe84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x34fe84` | **CBRANCH** | `` | `(ram, 0x34fe90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x34fe88` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991028, 8)` | Direct function call |
| 42 | `0x34fe88` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34fe88` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34fe88` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34fe88` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34fe88` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34fe88` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34fe8c` | **COPY** | `(ram, 0x991028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x34fe90` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x34fe98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x34fe98` | **CBRANCH** | `` | `(ram, 0x34fea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x34fe9c` | **CALL** | `` | `(ram, 0x319610, 8), (ram, 0x991058, 8)` | Direct function call |
| 58 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34fe9c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34fea0` | **COPY** | `(ram, 0x991058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34fea4` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34feac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x34feac` | **CBRANCH** | `` | `(ram, 0x34feb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x34feb0` | **CALL** | `` | `(ram, 0x319610, 8), (ram, 0x991060, 8)` | Direct function call |
| 74 | `0x34feb0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34feb0` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34feb0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34feb0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34feb0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34feb0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34feb4` | **COPY** | `(ram, 0x991060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x34feb8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x34fec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x34fec0` | **CBRANCH** | `` | `(ram, 0x34fecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x34fec4` | **CALL** | `` | `(ram, 0x319610, 8), (ram, 0x991070, 8)` | Direct function call |
| 90 | `0x34fec4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34fec4` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34fec4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34fec4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34fec4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34fec4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34fec8` | **COPY** | `(ram, 0x991070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x34fecc` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x34fed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x34fed4` | **COPY** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8)` | Direct copy/assignment of a value |
| 105 | `0x34fed4` | **COPY** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8)` | Direct copy/assignment of a value |
| 106 | `0x34fed4` | **COPY** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8)` | Direct copy/assignment of a value |
| 107 | `0x34fed4` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 108 | `0x34fed4` | **COPY** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8)` | Direct copy/assignment of a value |
| 109 | `0x34fed4` | **COPY** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fe30 | — |
| block_1 | BlockNode | B1 | 0x34fe58 | — |
| block_2 | BlockNode | B2 | 0x34fe60 | — |
| block_3 | BlockNode | B3 | 0x34fe70 | — |
| block_4 | BlockNode | B4 | 0x34fe78 | — |
| block_5 | BlockNode | B5 | 0x34fe88 | — |
| block_6 | BlockNode | B6 | 0x34fe90 | — |
| block_7 | BlockNode | B7 | 0x34fe9c | — |
| block_8 | BlockNode | B8 | 0x34fea4 | — |
| block_9 | BlockNode | B9 | 0x34feb0 | — |
| block_10 | BlockNode | B10 | 0x34feb8 | — |
| block_11 | BlockNode | B11 | 0x34fec4 | — |
| block_12 | BlockNode | B12 | 0x34fecc | — |
| stmt_0 | StmtNode | call | 0x34fe44 | 0 |
| expr_1 | ExprNode | None (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34fe44 | 1 |
| expr_3 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34fe44 | 2 |
| expr_5 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34fe44 | 3 |
| expr_7 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34fe44 | 4 |
| expr_9 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34fe44 | 5 |
| expr_11 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34fe44 | 6 |
| expr_13 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34fe54 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0x991020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x34fe54 | 8 |
| expr_17 | ExprNode | None (ram, 0x34fe60, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x34fe58 | 9 |
| expr_19 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34fe58 | 10 |
| expr_21 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34fe58 | 11 |
| expr_23 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34fe58 | 12 |
| expr_25 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34fe58 | 13 |
| expr_27 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34fe58 | 14 |
| expr_29 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34fe58 | 15 |
| expr_31 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34fe5c | 16 |
| expr_33 | ExprNode | (ram, 0x991020, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34fe60 | 17 |
| expr_35 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34fe60 | 18 |
| expr_37 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34fe60 | 19 |
| expr_39 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34fe60 | 20 |
| expr_41 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34fe60 | 21 |
| expr_43 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34fe60 | 22 |
| expr_45 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34fe6c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x34fe6c | 24 |
| expr_49 | ExprNode | None (ram, 0x34fe78, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x34fe70 | 25 |
| expr_51 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34fe70 | 26 |
| expr_53 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34fe70 | 27 |
| expr_55 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x29, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34fe70 | 28 |
| expr_57 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34fe70 | 29 |
| expr_59 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x29, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34fe70 | 30 |
| expr_61 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x29, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34fe70 | 31 |
| expr_63 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x29, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34fe74 | 32 |
| expr_65 | ExprNode | (ram, 0x991018, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34fe78 | 33 |
| expr_67 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34fe78 | 34 |
| expr_69 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34fe78 | 35 |
| expr_71 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34fe78 | 36 |
| expr_73 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34fe78 | 37 |
| expr_75 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34fe78 | 38 |
| expr_77 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34fe84 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x991028, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x34fe84 | 40 |
| expr_81 | ExprNode | None (ram, 0x34fe90, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x34fe88 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34fe88 | 42 |
| expr_85 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x35, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34fe88 | 43 |
| expr_87 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x35, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34fe88 | 44 |
| expr_89 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x35, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34fe88 | 45 |
| expr_91 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x35, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34fe88 | 46 |
| expr_93 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x35, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34fe88 | 47 |
| expr_95 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x35, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34fe8c | 48 |
| expr_97 | ExprNode | (ram, 0x991028, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34fe90 | 49 |
| expr_99 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34fe90 | 50 |
| expr_101 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34fe90 | 51 |
| expr_103 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34fe90 | 52 |
| expr_105 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34fe90 | 53 |
| expr_107 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34fe90 | 54 |
| expr_109 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34fe98 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (ram, 0x991058, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x34fe98 | 56 |
| expr_113 | ExprNode | None (ram, 0x34fea4, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x34fe9c | 57 |
| expr_115 | ExprNode | None (ram, 0x319610, 8), (ram, 0x991058, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34fe9c | 58 |
| expr_117 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x3f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34fe9c | 59 |
| expr_119 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x3f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34fe9c | 60 |
| expr_121 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x3f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34fe9c | 61 |
| expr_123 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x3f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34fe9c | 62 |
| expr_125 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x3f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34fe9c | 63 |
| expr_127 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x3f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34fea0 | 64 |
| expr_129 | ExprNode | (ram, 0x991058, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34fea4 | 65 |
| expr_131 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34fea4 | 66 |
| expr_133 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34fea4 | 67 |
| expr_135 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34fea4 | 68 |
| expr_137 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34fea4 | 69 |
| expr_139 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34fea4 | 70 |
| expr_141 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34feac | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (ram, 0x991060, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x34feac | 72 |
| expr_145 | ExprNode | None (ram, 0x34feb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x34feb0 | 73 |
| expr_147 | ExprNode | None (ram, 0x319610, 8), (ram, 0x991060, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34feb0 | 74 |
| expr_149 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x49, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34feb0 | 75 |
| expr_151 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x49, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34feb0 | 76 |
| expr_153 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x49, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34feb0 | 77 |
| expr_155 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x49, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34feb0 | 78 |
| expr_157 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x49, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34feb0 | 79 |
| expr_159 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x49, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34feb4 | 80 |
| expr_161 | ExprNode | (ram, 0x991060, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x34feb8 | 81 |
| expr_163 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34feb8 | 82 |
| expr_165 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34feb8 | 83 |
| expr_167 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34feb8 | 84 |
| expr_169 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34feb8 | 85 |
| expr_171 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34feb8 | 86 |
| expr_173 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34fec0 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (ram, 0x991070, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x34fec0 | 88 |
| expr_177 | ExprNode | None (ram, 0x34fecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | call | 0x34fec4 | 89 |
| expr_179 | ExprNode | None (ram, 0x319610, 8), (ram, 0x991070, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34fec4 | 90 |
| expr_181 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34fec4 | 91 |
| expr_183 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34fec4 | 92 |
| expr_185 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34fec4 | 93 |
| expr_187 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34fec4 | 94 |
| expr_189 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34fec4 | 95 |
| expr_191 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34fec8 | 96 |
| expr_193 | ExprNode | (ram, 0x991070, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34fecc | 97 |
| expr_195 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34fecc | 98 |
| expr_197 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34fecc | 99 |
| expr_199 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34fecc | 100 |
| expr_201 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34fecc | 101 |
| expr_203 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34fecc | 102 |
| expr_205 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_206 | StmtNode | return | 0x34fed4 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34fed4 | 104 |
| expr_209 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x34fed4 | 105 |
| expr_211 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x34fed4 | 106 |
| expr_213 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34fed4 | 107 |
| expr_215 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34fed4 | 108 |
| expr_217 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34fed4 | 109 |
| expr_219 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fe44 | (ram, 0x324f70, 8)((const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x0, 1) | inferred |
| 1 | 0x34fe44 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x14, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x14, 4) | inferred |
| 2 | 0x34fe44 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x14, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x14, 4) | inferred |
| 3 | 0x34fe44 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x14, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x14, 4) | inferred |
| 4 | 0x34fe44 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x14, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x14, 4) | inferred |
| 5 | 0x34fe44 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x14, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x14, 4) | inferred |
| 6 | 0x34fe44 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x14, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x14, 4) | inferred |
| 7 | 0x34fe54 | (unique, 0x31600, 1) = int_notequal((ram, 0x991020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x34fe54 | if ((unique, 0x31600, 1)) goto (ram, 0x34fe60, 1) |  | (ram, 0x34fe60, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x34fe58 | (ram, 0x32ae60, 8)((ram, 0x991020, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991020, 8) | inferred |
| 10 | 0x34fe58 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x1d, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x34fe58 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x1d, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x34fe58 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x1d, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x1d, 4) | inferred |
| 13 | 0x34fe58 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x1d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x1d, 4) | inferred |
| 14 | 0x34fe58 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x1d, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x1d, 4) | inferred |
| 15 | 0x34fe58 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x1d, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x1d, 4) | inferred |
| 16 | 0x34fe5c | (ram, 0x991020, 8) = copy((const, 0x0, 8)) | (ram, 0x991020, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x34fe60 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 18 | 0x34fe60 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 19 | 0x34fe60 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 20 | 0x34fe60 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 21 | 0x34fe60 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 22 | 0x34fe60 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 23 | 0x34fe6c | (unique, 0x31600, 1) = int_notequal((ram, 0x991018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x34fe6c | if ((unique, 0x31600, 1)) goto (ram, 0x34fe78, 1) |  | (ram, 0x34fe78, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x34fe70 | (ram, 0x32ae60, 8)((ram, 0x991018, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991018, 8) | inferred |
| 26 | 0x34fe70 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x29, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x29, 4) | inferred |
| 27 | 0x34fe70 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x29, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x29, 4) | inferred |
| 28 | 0x34fe70 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x29, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x29, 4) | inferred |
| 29 | 0x34fe70 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x29, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x29, 4) | inferred |
| 30 | 0x34fe70 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x29, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x29, 4) | inferred |
| 31 | 0x34fe70 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x29, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x29, 4) | inferred |
| 32 | 0x34fe74 | (ram, 0x991018, 8) = copy((const, 0x0, 8)) | (ram, 0x991018, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x34fe78 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 34 | 0x34fe78 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 35 | 0x34fe78 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 36 | 0x34fe78 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 37 | 0x34fe78 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 38 | 0x34fe78 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 39 | 0x34fe84 | (unique, 0x31600, 1) = int_notequal((ram, 0x991028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991028, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34fe84 | if ((unique, 0x31600, 1)) goto (ram, 0x34fe90, 1) |  | (ram, 0x34fe90, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x34fe88 | (ram, 0x32ae60, 8)((ram, 0x991028, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991028, 8) | inferred |
| 42 | 0x34fe88 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x35, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x35, 4) | inferred |
| 43 | 0x34fe88 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x35, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x35, 4) | inferred |
| 44 | 0x34fe88 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x35, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x35, 4) | inferred |
| 45 | 0x34fe88 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x35, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x35, 4) | inferred |
| 46 | 0x34fe88 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x35, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x35, 4) | inferred |
| 47 | 0x34fe88 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x35, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x35, 4) | inferred |
| 48 | 0x34fe8c | (ram, 0x991028, 8) = copy((const, 0x0, 8)) | (ram, 0x991028, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x34fe90 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 50 | 0x34fe90 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 51 | 0x34fe90 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 52 | 0x34fe90 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 53 | 0x34fe90 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 54 | 0x34fe90 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 55 | 0x34fe98 | (unique, 0x31600, 1) = int_notequal((ram, 0x991058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991058, 8), (const, 0x0, 8) | inferred |
| 56 | 0x34fe98 | if ((unique, 0x31600, 1)) goto (ram, 0x34fea4, 1) |  | (ram, 0x34fea4, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x34fe9c | (ram, 0x319610, 8)((ram, 0x991058, 8)) |  | (ram, 0x319610, 8), (ram, 0x991058, 8) | inferred |
| 58 | 0x34fe9c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x3f, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x3f, 4) | inferred |
| 59 | 0x34fe9c | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x3f, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x3f, 4) | inferred |
| 60 | 0x34fe9c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x3f, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x3f, 4) | inferred |
| 61 | 0x34fe9c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x3f, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x3f, 4) | inferred |
| 62 | 0x34fe9c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x3f, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x3f, 4) | inferred |
| 63 | 0x34fe9c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x3f, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x3f, 4) | inferred |
| 64 | 0x34fea0 | (ram, 0x991058, 8) = copy((const, 0x0, 8)) | (ram, 0x991058, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x34fea4 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 66 | 0x34fea4 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 67 | 0x34fea4 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 68 | 0x34fea4 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 69 | 0x34fea4 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 70 | 0x34fea4 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 71 | 0x34feac | (unique, 0x31600, 1) = int_notequal((ram, 0x991060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991060, 8), (const, 0x0, 8) | inferred |
| 72 | 0x34feac | if ((unique, 0x31600, 1)) goto (ram, 0x34feb8, 1) |  | (ram, 0x34feb8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x34feb0 | (ram, 0x319610, 8)((ram, 0x991060, 8)) |  | (ram, 0x319610, 8), (ram, 0x991060, 8) | inferred |
| 74 | 0x34feb0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x49, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x49, 4) | inferred |
| 75 | 0x34feb0 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x49, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x49, 4) | inferred |
| 76 | 0x34feb0 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x49, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x49, 4) | inferred |
| 77 | 0x34feb0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x49, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x49, 4) | inferred |
| 78 | 0x34feb0 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x49, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x49, 4) | inferred |
| 79 | 0x34feb0 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x49, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x49, 4) | inferred |
| 80 | 0x34feb4 | (ram, 0x991060, 8) = copy((const, 0x0, 8)) | (ram, 0x991060, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x34feb8 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 82 | 0x34feb8 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 83 | 0x34feb8 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 84 | 0x34feb8 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 85 | 0x34feb8 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 86 | 0x34feb8 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 87 | 0x34fec0 | (unique, 0x31600, 1) = int_notequal((ram, 0x991070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991070, 8), (const, 0x0, 8) | inferred |
| 88 | 0x34fec0 | if ((unique, 0x31600, 1)) goto (ram, 0x34fecc, 1) |  | (ram, 0x34fecc, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x34fec4 | (ram, 0x319610, 8)((ram, 0x991070, 8)) |  | (ram, 0x319610, 8), (ram, 0x991070, 8) | inferred |
| 90 | 0x34fec4 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x53, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x53, 4) | inferred |
| 91 | 0x34fec4 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x53, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x53, 4) | inferred |
| 92 | 0x34fec4 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x53, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x53, 4) | inferred |
| 93 | 0x34fec4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x53, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x53, 4) | inferred |
| 94 | 0x34fec4 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x53, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x53, 4) | inferred |
| 95 | 0x34fec4 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x53, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x53, 4) | inferred |
| 96 | 0x34fec8 | (ram, 0x991070, 8) = copy((const, 0x0, 8)) | (ram, 0x991070, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x34fecc | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 98 | 0x34fecc | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 99 | 0x34fecc | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 100 | 0x34fecc | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 101 | 0x34fecc | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 102 | 0x34fecc | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 103 | 0x34fed4 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x34fed4 | (ram, 0x991058, 8) = copy((ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8) | inferred |
| 105 | 0x34fed4 | (ram, 0x991060, 8) = copy((ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8) | inferred |
| 106 | 0x34fed4 | (ram, 0x991070, 8) = copy((ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8) | inferred |
| 107 | 0x34fed4 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 108 | 0x34fed4 | (ram, 0x991020, 8) = copy((ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8) | inferred |
| 109 | 0x34fed4 | (ram, 0x991028, 8) = copy((ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x34fe30\n0x34fe54"]
    BB1["Block 1\n0x34fe58\n0x34fe5c"]
    BB2["Block 2\n0x34fe60\n0x34fe6c"]
    BB3["Block 3\n0x34fe70\n0x34fe74"]
    BB4["Block 4\n0x34fe78\n0x34fe84"]
    BB5["Block 5\n0x34fe88\n0x34fe8c"]
    BB6["Block 6\n0x34fe90\n0x34fe98"]
    BB7["Block 7\n0x34fe9c\n0x34fea0"]
    BB8["Block 8\n0x34fea4\n0x34feac"]
    BB9["Block 9\n0x34feb0\n0x34feb4"]
    BB10["Block 10\n0x34feb8\n0x34fec0"]
    BB11["Block 11\n0x34fec4\n0x34fec8"]
    BB12["Block 12\n0x34fecc\n0x34fed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fe30 | 0x34fe54 | 0 | 2 |
| 1 | 0x34fe58 | 0x34fe5c | 1 | 1 |
| 2 | 0x34fe60 | 0x34fe6c | 2 | 2 |
| 3 | 0x34fe70 | 0x34fe74 | 1 | 1 |
| 4 | 0x34fe78 | 0x34fe84 | 2 | 2 |
| 5 | 0x34fe88 | 0x34fe8c | 1 | 1 |
| 6 | 0x34fe90 | 0x34fe98 | 2 | 2 |
| 7 | 0x34fe9c | 0x34fea0 | 1 | 1 |
| 8 | 0x34fea4 | 0x34feac | 2 | 2 |
| 9 | 0x34feb0 | 0x34feb4 | 1 | 1 |
| 10 | 0x34feb8 | 0x34fec0 | 2 | 2 |
| 11 | 0x34fec4 | 0x34fec8 | 1 | 1 |
| 12 | 0x34fecc | 0x34fed4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x34fe30\n0x34fe57"]
    BB1["Block 1\n0x34fe58\n0x34fe5f"]
    BB2["Block 2\n0x34fe60\n0x34fe6f"]
    BB3["Block 3\n0x34fe70\n0x34fe77"]
    BB4["Block 4\n0x34fe78\n0x34fe87"]
    BB5["Block 5\n0x34fe88\n0x34fe8f"]
    BB6["Block 6\n0x34fe90\n0x34fe9b"]
    BB7["Block 7\n0x34fe9c\n0x34fea3"]
    BB8["Block 8\n0x34fea4\n0x34feaf"]
    BB9["Block 9\n0x34feb0\n0x34feb7"]
    BB10["Block 10\n0x34feb8\n0x34fec3"]
    BB11["Block 11\n0x34fec4\n0x34fecb"]
    BB12["Block 12\n0x34fecc\n0x34fed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fe30 | 0x34fe57 | 10 |
| 1 | 0x34fe58 | 0x34fe5f | 2 |
| 2 | 0x34fe60 | 0x34fe6f | 4 |
| 3 | 0x34fe70 | 0x34fe77 | 2 |
| 4 | 0x34fe78 | 0x34fe87 | 4 |
| 5 | 0x34fe88 | 0x34fe8f | 2 |
| 6 | 0x34fe90 | 0x34fe9b | 3 |
| 7 | 0x34fe9c | 0x34fea3 | 2 |
| 8 | 0x34fea4 | 0x34feaf | 3 |
| 9 | 0x34feb0 | 0x34feb7 | 2 |
| 10 | 0x34feb8 | 0x34fec3 | 3 |
| 11 | 0x34fec4 | 0x34fecb | 2 |
| 12 | 0x34fecc | 0x34fed7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x319610, 8) |
| call_arg | callee: (ram, 0x319610, 8) |
| call_arg | callee: (ram, 0x319610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShutdownAltRenderTarget["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget_caller["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget_caller --> emu_ShutdownAltRenderTarget
    Select_callee["Select"]
    emu_ShutdownAltRenderTarget -->|"call"| Select_callee
    Delete_callee["Delete"]
    emu_ShutdownAltRenderTarget -->|"call"| Delete_callee
    Delete_callee["Delete"]
    emu_ShutdownAltRenderTarget -->|"call"| Delete_callee
    Delete_callee["Delete"]
    emu_ShutdownAltRenderTarget -->|"call"| Delete_callee
    emu_CustomShaderDelete_callee["emu_CustomShaderDelete"]
    emu_ShutdownAltRenderTarget -->|"call"| emu_CustomShaderDelete_callee
    emu_CustomShaderDelete_callee["emu_CustomShaderDelete"]
    emu_ShutdownAltRenderTarget -->|"call"| emu_CustomShaderDelete_callee
    emu_CustomShaderDelete_callee["emu_CustomShaderDelete"]
    emu_ShutdownAltRenderTarget -->|"call"| emu_CustomShaderDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShutdownAltRenderTarget` | `—` | `0x32b100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34fe44` | No | Yes | Select |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34fe58` | No | Yes | Delete |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34fe70` | No | Yes | Delete |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34fe88` | No | Yes | Delete |
| `emu_CustomShaderDelete` | `—` | `0x319610` | `0x34fe9c` | No | Yes | emu_CustomShaderDelete |
| `emu_CustomShaderDelete` | `—` | `0x319610` | `0x34feb0` | No | Yes | emu_CustomShaderDelete |
| `emu_CustomShaderDelete` | `—` | `0x319610` | `0x34fec4` | No | Yes | emu_CustomShaderDelete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946930` | — | — | DATA | No | Yes |
| `0x32b10c` | emu_ShutdownAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867748` | — | — | INDIRECTION | No | Yes |
| `0x88a9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ShutdownAltRenderTarget | — | WRITE | Yes | Yes |
