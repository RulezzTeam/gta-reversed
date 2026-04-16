# Function: `Shutdown`

> **Qualified Name:** `CCoronas::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c70b4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7c70b4` .. `0x7c7173` |

## Function Metadata

**Comment:**

Coronas.cpp:1978
DWARF DIE: 1210543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c70b4
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* Coronas.cpp:1978
   DWARF DIE: 1210543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::Shutdown(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (gpCoronaTexture[0] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[0]);
    gpCoronaTexture[0] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[1] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[1]);
    gpCoronaTexture[1] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[2] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[2]);
    gpCoronaTexture[2] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[3] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[3]);
    gpCoronaTexture[3] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[4] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[4]);
    gpCoronaTexture[4] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[5] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[5]);
    gpCoronaTexture[5] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[6] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[6]);
    gpCoronaTexture[6] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[7] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[7]);
    gpCoronaTexture[7] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[8] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[8]);
    gpCoronaTexture[8] = (RwTexture *)0x0;
  }
  if (gpCoronaTexture[9] != (RwTexture *)0x0) {
    RwTextureDestroy(gpCoronaTexture[9]);
    gpCoronaTexture[9] = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c70cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7c70cc` | **CBRANCH** | `` | `(ram, 0x7c70d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c70d0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a18, 8)` | Direct function call |
| 3 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c70d0` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c70d4` | **COPY** | `(ram, 0xdc6a18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7c70d8` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7c70dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7c70dc` | **CBRANCH** | `` | `(ram, 0x7c70e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7c70e0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a20, 8)` | Direct function call |
| 27 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c70e0` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c70e4` | **COPY** | `(ram, 0xdc6a20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7c70e8` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7c70ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a28, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7c70ec` | **CBRANCH** | `` | `(ram, 0x7c70f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7c70f0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a28, 8)` | Direct function call |
| 51 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c70f0` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c70f4` | **COPY** | `(ram, 0xdc6a28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7c70f8` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7c70fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a30, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x7c70fc` | **CBRANCH** | `` | `(ram, 0x7c7108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7c7100` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a30, 8)` | Direct function call |
| 75 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c7100` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c7104` | **COPY** | `(ram, 0xdc6a30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7c7108` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7c710c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a38, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x7c710c` | **CBRANCH** | `` | `(ram, 0x7c7118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7c7110` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a38, 8)` | Direct function call |
| 99 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c7110` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c7114` | **COPY** | `(ram, 0xdc6a38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7c7118` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7c711c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a40, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x7c711c` | **CBRANCH** | `` | `(ram, 0x7c7128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7c7120` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a40, 8)` | Direct function call |
| 123 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c7120` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c7124` | **COPY** | `(ram, 0xdc6a40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7c7128` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7c712c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7c712c` | **CBRANCH** | `` | `(ram, 0x7c7138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7c7130` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a48, 8)` | Direct function call |
| 147 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c7130` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c7134` | **COPY** | `(ram, 0xdc6a48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7c7138` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7c713c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x7c713c` | **CBRANCH** | `` | `(ram, 0x7c7148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7c7140` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a50, 8)` | Direct function call |
| 171 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c7140` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c7144` | **COPY** | `(ram, 0xdc6a50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7c7148` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7c714c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x7c714c` | **CBRANCH** | `` | `(ram, 0x7c7158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7c7150` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a58, 8)` | Direct function call |
| 195 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c7150` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c7154` | **COPY** | `(ram, 0xdc6a58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7c7158` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7c715c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc6a60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x7c715c` | **CBRANCH** | `` | `(ram, 0x7c7168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7c7160` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc6a60, 8)` | Direct function call |
| 219 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c7160` | **INDIRECT** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c7164` | **COPY** | `(ram, 0xdc6a60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7c7168` | **MULTIEQUAL** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7c7170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x7c7170` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 242 | `0x7c7170` | **COPY** | `(ram, 0xdc6a20, 8)` | `(ram, 0xdc6a20, 8)` | Direct copy/assignment of a value |
| 243 | `0x7c7170` | **COPY** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8)` | Direct copy/assignment of a value |
| 244 | `0x7c7170` | **COPY** | `(ram, 0xdc6a30, 8)` | `(ram, 0xdc6a30, 8)` | Direct copy/assignment of a value |
| 245 | `0x7c7170` | **COPY** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8)` | Direct copy/assignment of a value |
| 246 | `0x7c7170` | **COPY** | `(ram, 0xdc6a40, 8)` | `(ram, 0xdc6a40, 8)` | Direct copy/assignment of a value |
| 247 | `0x7c7170` | **COPY** | `(ram, 0xdc6a48, 8)` | `(ram, 0xdc6a48, 8)` | Direct copy/assignment of a value |
| 248 | `0x7c7170` | **COPY** | `(ram, 0xdc6a50, 8)` | `(ram, 0xdc6a50, 8)` | Direct copy/assignment of a value |
| 249 | `0x7c7170` | **COPY** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8)` | Direct copy/assignment of a value |
| 250 | `0x7c7170` | **COPY** | `(ram, 0xdc6a60, 8)` | `(ram, 0xdc6a60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 524 | Edges: 523

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c70b4 | — |
| block_1 | BlockNode | B1 | 0x7c70d0 | — |
| block_2 | BlockNode | B2 | 0x7c70d8 | — |
| block_3 | BlockNode | B3 | 0x7c70e0 | — |
| block_4 | BlockNode | B4 | 0x7c70e8 | — |
| block_5 | BlockNode | B5 | 0x7c70f0 | — |
| block_6 | BlockNode | B6 | 0x7c70f8 | — |
| block_7 | BlockNode | B7 | 0x7c7100 | — |
| block_8 | BlockNode | B8 | 0x7c7108 | — |
| block_9 | BlockNode | B9 | 0x7c7110 | — |
| block_10 | BlockNode | B10 | 0x7c7118 | — |
| block_11 | BlockNode | B11 | 0x7c7120 | — |
| block_12 | BlockNode | B12 | 0x7c7128 | — |
| block_13 | BlockNode | B13 | 0x7c7130 | — |
| block_14 | BlockNode | B14 | 0x7c7138 | — |
| block_15 | BlockNode | B15 | 0x7c7140 | — |
| block_16 | BlockNode | B16 | 0x7c7148 | — |
| block_17 | BlockNode | B17 | 0x7c7150 | — |
| block_18 | BlockNode | B18 | 0x7c7158 | — |
| block_19 | BlockNode | B19 | 0x7c7160 | — |
| block_20 | BlockNode | B20 | 0x7c7168 | — |
| stmt_0 | StmtNode | assignment | 0x7c70cc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a18, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7c70cc | 1 |
| expr_3 | ExprNode | None (ram, 0x7c70d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c70d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c70d0 | 3 |
| expr_7 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c70d0 | 4 |
| expr_9 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c70d0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c70d0 | 6 |
| expr_13 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c70d0 | 7 |
| expr_15 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c70d0 | 8 |
| expr_17 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c70d0 | 9 |
| expr_19 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c70d0 | 10 |
| expr_21 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c70d0 | 11 |
| expr_23 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c70d0 | 12 |
| expr_25 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c70d4 | 13 |
| expr_27 | ExprNode | (ram, 0xdc6a18, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c70d8 | 14 |
| expr_29 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c70d8 | 15 |
| expr_31 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c70d8 | 16 |
| expr_33 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c70d8 | 17 |
| expr_35 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c70d8 | 18 |
| expr_37 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c70d8 | 19 |
| expr_39 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c70d8 | 20 |
| expr_41 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c70d8 | 21 |
| expr_43 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c70d8 | 22 |
| expr_45 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c70d8 | 23 |
| expr_47 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c70dc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a20, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7c70dc | 25 |
| expr_51 | ExprNode | None (ram, 0x7c70e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7c70e0 | 26 |
| expr_53 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c70e0 | 27 |
| expr_55 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x21, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c70e0 | 28 |
| expr_57 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x21, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c70e0 | 29 |
| expr_59 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x21, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c70e0 | 30 |
| expr_61 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x21, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c70e0 | 31 |
| expr_63 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x21, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c70e0 | 32 |
| expr_65 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c70e0 | 33 |
| expr_67 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x21, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c70e0 | 34 |
| expr_69 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x21, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c70e0 | 35 |
| expr_71 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x21, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c70e0 | 36 |
| expr_73 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x21, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c70e4 | 37 |
| expr_75 | ExprNode | (ram, 0xdc6a20, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c70e8 | 38 |
| expr_77 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c70e8 | 39 |
| expr_79 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c70e8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c70e8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c70e8 | 42 |
| expr_85 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c70e8 | 43 |
| expr_87 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c70e8 | 44 |
| expr_89 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c70e8 | 45 |
| expr_91 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c70e8 | 46 |
| expr_93 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c70e8 | 47 |
| expr_95 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c70ec | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a28, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7c70ec | 49 |
| expr_99 | ExprNode | None (ram, 0x7c70f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x7c70f0 | 50 |
| expr_101 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c70f0 | 51 |
| expr_103 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x2a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c70f0 | 52 |
| expr_105 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x2a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c70f0 | 53 |
| expr_107 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x2a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c70f0 | 54 |
| expr_109 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x2a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c70f0 | 55 |
| expr_111 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x2a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c70f0 | 56 |
| expr_113 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x2a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c70f0 | 57 |
| expr_115 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x2a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c70f0 | 58 |
| expr_117 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x2a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c70f0 | 59 |
| expr_119 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x2a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c70f0 | 60 |
| expr_121 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x2a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c70f4 | 61 |
| expr_123 | ExprNode | (ram, 0xdc6a28, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c70f8 | 62 |
| expr_125 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c70f8 | 63 |
| expr_127 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c70f8 | 64 |
| expr_129 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c70f8 | 65 |
| expr_131 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c70f8 | 66 |
| expr_133 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c70f8 | 67 |
| expr_135 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c70f8 | 68 |
| expr_137 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c70f8 | 69 |
| expr_139 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c70f8 | 70 |
| expr_141 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c70f8 | 71 |
| expr_143 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c70fc | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a30, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7c70fc | 73 |
| expr_147 | ExprNode | None (ram, 0x7c7108, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x7c7100 | 74 |
| expr_149 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c7100 | 75 |
| expr_151 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x33, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c7100 | 76 |
| expr_153 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x33, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c7100 | 77 |
| expr_155 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x33, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c7100 | 78 |
| expr_157 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x33, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c7100 | 79 |
| expr_159 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x33, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c7100 | 80 |
| expr_161 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x33, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c7100 | 81 |
| expr_163 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x33, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c7100 | 82 |
| expr_165 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x33, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c7100 | 83 |
| expr_167 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x33, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c7100 | 84 |
| expr_169 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x33, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c7104 | 85 |
| expr_171 | ExprNode | (ram, 0xdc6a30, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c7108 | 86 |
| expr_173 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c7108 | 87 |
| expr_175 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c7108 | 88 |
| expr_177 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c7108 | 89 |
| expr_179 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c7108 | 90 |
| expr_181 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c7108 | 91 |
| expr_183 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c7108 | 92 |
| expr_185 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c7108 | 93 |
| expr_187 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c7108 | 94 |
| expr_189 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c7108 | 95 |
| expr_191 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c710c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a38, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7c710c | 97 |
| expr_195 | ExprNode | None (ram, 0x7c7118, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x7c7110 | 98 |
| expr_197 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c7110 | 99 |
| expr_199 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x3c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c7110 | 100 |
| expr_201 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x3c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c7110 | 101 |
| expr_203 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x3c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c7110 | 102 |
| expr_205 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x3c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c7110 | 103 |
| expr_207 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x3c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c7110 | 104 |
| expr_209 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x3c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c7110 | 105 |
| expr_211 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x3c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c7110 | 106 |
| expr_213 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x3c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c7110 | 107 |
| expr_215 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x3c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c7110 | 108 |
| expr_217 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x3c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c7114 | 109 |
| expr_219 | ExprNode | (ram, 0xdc6a38, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c7118 | 110 |
| expr_221 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c7118 | 111 |
| expr_223 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c7118 | 112 |
| expr_225 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c7118 | 113 |
| expr_227 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c7118 | 114 |
| expr_229 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c7118 | 115 |
| expr_231 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c7118 | 116 |
| expr_233 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c7118 | 117 |
| expr_235 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c7118 | 118 |
| expr_237 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c7118 | 119 |
| expr_239 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c711c | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a40, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7c711c | 121 |
| expr_243 | ExprNode | None (ram, 0x7c7128, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | call | 0x7c7120 | 122 |
| expr_245 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c7120 | 123 |
| expr_247 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x45, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c7120 | 124 |
| expr_249 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x45, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c7120 | 125 |
| expr_251 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x45, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c7120 | 126 |
| expr_253 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x45, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c7120 | 127 |
| expr_255 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x45, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c7120 | 128 |
| expr_257 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x45, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c7120 | 129 |
| expr_259 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x45, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c7120 | 130 |
| expr_261 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x45, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c7120 | 131 |
| expr_263 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x45, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c7120 | 132 |
| expr_265 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x45, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c7124 | 133 |
| expr_267 | ExprNode | (ram, 0xdc6a40, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c7128 | 134 |
| expr_269 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c7128 | 135 |
| expr_271 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c7128 | 136 |
| expr_273 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c7128 | 137 |
| expr_275 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c7128 | 138 |
| expr_277 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c7128 | 139 |
| expr_279 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c7128 | 140 |
| expr_281 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c7128 | 141 |
| expr_283 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c7128 | 142 |
| expr_285 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c7128 | 143 |
| expr_287 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c712c | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a48, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7c712c | 145 |
| expr_291 | ExprNode | None (ram, 0x7c7138, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x7c7130 | 146 |
| expr_293 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c7130 | 147 |
| expr_295 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x4e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c7130 | 148 |
| expr_297 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x4e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c7130 | 149 |
| expr_299 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x4e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c7130 | 150 |
| expr_301 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x4e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c7130 | 151 |
| expr_303 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x4e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c7130 | 152 |
| expr_305 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x4e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c7130 | 153 |
| expr_307 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x4e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c7130 | 154 |
| expr_309 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x4e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c7130 | 155 |
| expr_311 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x4e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c7130 | 156 |
| expr_313 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x4e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c7134 | 157 |
| expr_315 | ExprNode | (ram, 0xdc6a48, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c7138 | 158 |
| expr_317 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c7138 | 159 |
| expr_319 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c7138 | 160 |
| expr_321 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c7138 | 161 |
| expr_323 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c7138 | 162 |
| expr_325 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c7138 | 163 |
| expr_327 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c7138 | 164 |
| expr_329 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c7138 | 165 |
| expr_331 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c7138 | 166 |
| expr_333 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c7138 | 167 |
| expr_335 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c713c | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a50, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x7c713c | 169 |
| expr_339 | ExprNode | None (ram, 0x7c7148, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | call | 0x7c7140 | 170 |
| expr_341 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c7140 | 171 |
| expr_343 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x57, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c7140 | 172 |
| expr_345 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x57, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c7140 | 173 |
| expr_347 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x57, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c7140 | 174 |
| expr_349 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x57, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c7140 | 175 |
| expr_351 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x57, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c7140 | 176 |
| expr_353 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x57, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c7140 | 177 |
| expr_355 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x57, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c7140 | 178 |
| expr_357 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x57, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c7140 | 179 |
| expr_359 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x57, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c7140 | 180 |
| expr_361 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x57, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c7144 | 181 |
| expr_363 | ExprNode | (ram, 0xdc6a50, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c7148 | 182 |
| expr_365 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c7148 | 183 |
| expr_367 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c7148 | 184 |
| expr_369 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c7148 | 185 |
| expr_371 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c7148 | 186 |
| expr_373 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c7148 | 187 |
| expr_375 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c7148 | 188 |
| expr_377 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c7148 | 189 |
| expr_379 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c7148 | 190 |
| expr_381 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c7148 | 191 |
| expr_383 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c714c | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a58, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x7c714c | 193 |
| expr_387 | ExprNode | None (ram, 0x7c7158, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | call | 0x7c7150 | 194 |
| expr_389 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c7150 | 195 |
| expr_391 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x60, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c7150 | 196 |
| expr_393 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x60, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c7150 | 197 |
| expr_395 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x60, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c7150 | 198 |
| expr_397 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x60, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c7150 | 199 |
| expr_399 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x60, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c7150 | 200 |
| expr_401 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x60, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c7150 | 201 |
| expr_403 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x60, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c7150 | 202 |
| expr_405 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x60, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c7150 | 203 |
| expr_407 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x60, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c7150 | 204 |
| expr_409 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x60, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c7154 | 205 |
| expr_411 | ExprNode | (ram, 0xdc6a58, 8) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c7158 | 206 |
| expr_413 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c7158 | 207 |
| expr_415 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c7158 | 208 |
| expr_417 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c7158 | 209 |
| expr_419 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c7158 | 210 |
| expr_421 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c7158 | 211 |
| expr_423 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c7158 | 212 |
| expr_425 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c7158 | 213 |
| expr_427 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c7158 | 214 |
| expr_429 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c7158 | 215 |
| expr_431 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c715c | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc6a60, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x7c715c | 217 |
| expr_435 | ExprNode | None (ram, 0x7c7168, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | call | 0x7c7160 | 218 |
| expr_437 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc6a60, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c7160 | 219 |
| expr_439 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x69, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c7160 | 220 |
| expr_441 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (const, 0x69, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c7160 | 221 |
| expr_443 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x69, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c7160 | 222 |
| expr_445 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (const, 0x69, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c7160 | 223 |
| expr_447 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x69, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c7160 | 224 |
| expr_449 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (const, 0x69, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c7160 | 225 |
| expr_451 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (const, 0x69, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c7160 | 226 |
| expr_453 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (const, 0x69, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c7160 | 227 |
| expr_455 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x69, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c7160 | 228 |
| expr_457 | ExprNode | (ram, 0xdc6a60, 8) (ram, 0xdc6a60, 8), (const, 0x69, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c7164 | 229 |
| expr_459 | ExprNode | (ram, 0xdc6a60, 8) (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c7168 | 230 |
| expr_461 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c7168 | 231 |
| expr_463 | ExprNode | (ram, 0xdc6a20, 8) (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c7168 | 232 |
| expr_465 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c7168 | 233 |
| expr_467 | ExprNode | (ram, 0xdc6a30, 8) (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c7168 | 234 |
| expr_469 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c7168 | 235 |
| expr_471 | ExprNode | (ram, 0xdc6a40, 8) (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c7168 | 236 |
| expr_473 | ExprNode | (ram, 0xdc6a48, 8) (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c7168 | 237 |
| expr_475 | ExprNode | (ram, 0xdc6a50, 8) (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c7168 | 238 |
| expr_477 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c70cc | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a18, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c70cc | if ((unique, 0x31600, 1)) goto (ram, 0x7c70d8, 1) |  | (ram, 0x7c70d8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7c70d0 | (ram, 0x328c80, 8)((ram, 0xdc6a18, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a18, 8) | inferred |
| 3 | 0x7c70d0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x18, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x18, 4) | inferred |
| 4 | 0x7c70d0 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x18, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x18, 4) | inferred |
| 5 | 0x7c70d0 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x18, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x18, 4) | inferred |
| 6 | 0x7c70d0 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x18, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x18, 4) | inferred |
| 7 | 0x7c70d0 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x18, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x18, 4) | inferred |
| 8 | 0x7c70d0 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x18, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x18, 4) | inferred |
| 9 | 0x7c70d0 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x18, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x18, 4) | inferred |
| 10 | 0x7c70d0 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x18, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x18, 4) | inferred |
| 11 | 0x7c70d0 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x18, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x18, 4) | inferred |
| 12 | 0x7c70d0 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x18, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x18, 4) | inferred |
| 13 | 0x7c70d4 | (ram, 0xdc6a18, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a18, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7c70d8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 15 | 0x7c70d8 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 16 | 0x7c70d8 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 17 | 0x7c70d8 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 18 | 0x7c70d8 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 19 | 0x7c70d8 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 20 | 0x7c70d8 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 21 | 0x7c70d8 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 22 | 0x7c70d8 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 23 | 0x7c70d8 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 24 | 0x7c70dc | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a20, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7c70dc | if ((unique, 0x31600, 1)) goto (ram, 0x7c70e8, 1) |  | (ram, 0x7c70e8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7c70e0 | (ram, 0x328c80, 8)((ram, 0xdc6a20, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a20, 8) | inferred |
| 27 | 0x7c70e0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x21, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x21, 4) | inferred |
| 28 | 0x7c70e0 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x21, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x21, 4) | inferred |
| 29 | 0x7c70e0 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x21, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x21, 4) | inferred |
| 30 | 0x7c70e0 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x21, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x21, 4) | inferred |
| 31 | 0x7c70e0 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x21, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x21, 4) | inferred |
| 32 | 0x7c70e0 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x21, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x21, 4) | inferred |
| 33 | 0x7c70e0 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x21, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x21, 4) | inferred |
| 34 | 0x7c70e0 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x21, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x21, 4) | inferred |
| 35 | 0x7c70e0 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x21, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x21, 4) | inferred |
| 36 | 0x7c70e0 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x21, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x21, 4) | inferred |
| 37 | 0x7c70e4 | (ram, 0xdc6a20, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a20, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x7c70e8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 39 | 0x7c70e8 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 40 | 0x7c70e8 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 41 | 0x7c70e8 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 42 | 0x7c70e8 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 43 | 0x7c70e8 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 44 | 0x7c70e8 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 45 | 0x7c70e8 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 46 | 0x7c70e8 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 47 | 0x7c70e8 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 48 | 0x7c70ec | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a28, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a28, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7c70ec | if ((unique, 0x31600, 1)) goto (ram, 0x7c70f8, 1) |  | (ram, 0x7c70f8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x7c70f0 | (ram, 0x328c80, 8)((ram, 0xdc6a28, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a28, 8) | inferred |
| 51 | 0x7c70f0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x2a, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x2a, 4) | inferred |
| 52 | 0x7c70f0 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x2a, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x2a, 4) | inferred |
| 53 | 0x7c70f0 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x2a, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x2a, 4) | inferred |
| 54 | 0x7c70f0 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x2a, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x2a, 4) | inferred |
| 55 | 0x7c70f0 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x2a, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x2a, 4) | inferred |
| 56 | 0x7c70f0 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x2a, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x2a, 4) | inferred |
| 57 | 0x7c70f0 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x2a, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x2a, 4) | inferred |
| 58 | 0x7c70f0 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x2a, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x2a, 4) | inferred |
| 59 | 0x7c70f0 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x2a, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x2a, 4) | inferred |
| 60 | 0x7c70f0 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x2a, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x2a, 4) | inferred |
| 61 | 0x7c70f4 | (ram, 0xdc6a28, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a28, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x7c70f8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 63 | 0x7c70f8 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 64 | 0x7c70f8 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 65 | 0x7c70f8 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 66 | 0x7c70f8 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 67 | 0x7c70f8 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 68 | 0x7c70f8 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 69 | 0x7c70f8 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 70 | 0x7c70f8 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 71 | 0x7c70f8 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 72 | 0x7c70fc | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a30, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a30, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7c70fc | if ((unique, 0x31600, 1)) goto (ram, 0x7c7108, 1) |  | (ram, 0x7c7108, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x7c7100 | (ram, 0x328c80, 8)((ram, 0xdc6a30, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a30, 8) | inferred |
| 75 | 0x7c7100 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x33, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x33, 4) | inferred |
| 76 | 0x7c7100 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x33, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x33, 4) | inferred |
| 77 | 0x7c7100 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x33, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x33, 4) | inferred |
| 78 | 0x7c7100 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x33, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x33, 4) | inferred |
| 79 | 0x7c7100 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x33, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x33, 4) | inferred |
| 80 | 0x7c7100 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x33, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x33, 4) | inferred |
| 81 | 0x7c7100 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x33, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x33, 4) | inferred |
| 82 | 0x7c7100 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x33, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x33, 4) | inferred |
| 83 | 0x7c7100 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x33, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x33, 4) | inferred |
| 84 | 0x7c7100 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x33, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x33, 4) | inferred |
| 85 | 0x7c7104 | (ram, 0xdc6a30, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a30, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x7c7108 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 87 | 0x7c7108 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 88 | 0x7c7108 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 89 | 0x7c7108 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 90 | 0x7c7108 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 91 | 0x7c7108 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 92 | 0x7c7108 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 93 | 0x7c7108 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 94 | 0x7c7108 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 95 | 0x7c7108 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 96 | 0x7c710c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a38, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a38, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c710c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7118, 1) |  | (ram, 0x7c7118, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x7c7110 | (ram, 0x328c80, 8)((ram, 0xdc6a38, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a38, 8) | inferred |
| 99 | 0x7c7110 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x3c, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x3c, 4) | inferred |
| 100 | 0x7c7110 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x3c, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x3c, 4) | inferred |
| 101 | 0x7c7110 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x3c, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x3c, 4) | inferred |
| 102 | 0x7c7110 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x3c, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x3c, 4) | inferred |
| 103 | 0x7c7110 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x3c, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x3c, 4) | inferred |
| 104 | 0x7c7110 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x3c, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x3c, 4) | inferred |
| 105 | 0x7c7110 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x3c, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x3c, 4) | inferred |
| 106 | 0x7c7110 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x3c, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x3c, 4) | inferred |
| 107 | 0x7c7110 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x3c, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x3c, 4) | inferred |
| 108 | 0x7c7110 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x3c, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x3c, 4) | inferred |
| 109 | 0x7c7114 | (ram, 0xdc6a38, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a38, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x7c7118 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 111 | 0x7c7118 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 112 | 0x7c7118 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 113 | 0x7c7118 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 114 | 0x7c7118 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 115 | 0x7c7118 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 116 | 0x7c7118 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 117 | 0x7c7118 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 118 | 0x7c7118 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 119 | 0x7c7118 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 120 | 0x7c711c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a40, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a40, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7c711c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7128, 1) |  | (ram, 0x7c7128, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x7c7120 | (ram, 0x328c80, 8)((ram, 0xdc6a40, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a40, 8) | inferred |
| 123 | 0x7c7120 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x45, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x45, 4) | inferred |
| 124 | 0x7c7120 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x45, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x45, 4) | inferred |
| 125 | 0x7c7120 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x45, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x45, 4) | inferred |
| 126 | 0x7c7120 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x45, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x45, 4) | inferred |
| 127 | 0x7c7120 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x45, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x45, 4) | inferred |
| 128 | 0x7c7120 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x45, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x45, 4) | inferred |
| 129 | 0x7c7120 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x45, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x45, 4) | inferred |
| 130 | 0x7c7120 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x45, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x45, 4) | inferred |
| 131 | 0x7c7120 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x45, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x45, 4) | inferred |
| 132 | 0x7c7120 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x45, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x45, 4) | inferred |
| 133 | 0x7c7124 | (ram, 0xdc6a40, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a40, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x7c7128 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 135 | 0x7c7128 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 136 | 0x7c7128 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 137 | 0x7c7128 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 138 | 0x7c7128 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 139 | 0x7c7128 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 140 | 0x7c7128 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 141 | 0x7c7128 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 142 | 0x7c7128 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 143 | 0x7c7128 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 144 | 0x7c712c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a48, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a48, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7c712c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7138, 1) |  | (ram, 0x7c7138, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x7c7130 | (ram, 0x328c80, 8)((ram, 0xdc6a48, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a48, 8) | inferred |
| 147 | 0x7c7130 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x4e, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x4e, 4) | inferred |
| 148 | 0x7c7130 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x4e, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x4e, 4) | inferred |
| 149 | 0x7c7130 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x4e, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x4e, 4) | inferred |
| 150 | 0x7c7130 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x4e, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x4e, 4) | inferred |
| 151 | 0x7c7130 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x4e, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x4e, 4) | inferred |
| 152 | 0x7c7130 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x4e, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x4e, 4) | inferred |
| 153 | 0x7c7130 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x4e, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x4e, 4) | inferred |
| 154 | 0x7c7130 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x4e, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x4e, 4) | inferred |
| 155 | 0x7c7130 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x4e, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x4e, 4) | inferred |
| 156 | 0x7c7130 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x4e, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x4e, 4) | inferred |
| 157 | 0x7c7134 | (ram, 0xdc6a48, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a48, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x7c7138 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 159 | 0x7c7138 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 160 | 0x7c7138 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 161 | 0x7c7138 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 162 | 0x7c7138 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 163 | 0x7c7138 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 164 | 0x7c7138 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 165 | 0x7c7138 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 166 | 0x7c7138 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 167 | 0x7c7138 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 168 | 0x7c713c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a50, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7c713c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7148, 1) |  | (ram, 0x7c7148, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x7c7140 | (ram, 0x328c80, 8)((ram, 0xdc6a50, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a50, 8) | inferred |
| 171 | 0x7c7140 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x57, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x57, 4) | inferred |
| 172 | 0x7c7140 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x57, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x57, 4) | inferred |
| 173 | 0x7c7140 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x57, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x57, 4) | inferred |
| 174 | 0x7c7140 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x57, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x57, 4) | inferred |
| 175 | 0x7c7140 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x57, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x57, 4) | inferred |
| 176 | 0x7c7140 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x57, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x57, 4) | inferred |
| 177 | 0x7c7140 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x57, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x57, 4) | inferred |
| 178 | 0x7c7140 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x57, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x57, 4) | inferred |
| 179 | 0x7c7140 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x57, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x57, 4) | inferred |
| 180 | 0x7c7140 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x57, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x57, 4) | inferred |
| 181 | 0x7c7144 | (ram, 0xdc6a50, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a50, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x7c7148 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 183 | 0x7c7148 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 184 | 0x7c7148 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 185 | 0x7c7148 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 186 | 0x7c7148 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 187 | 0x7c7148 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 188 | 0x7c7148 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 189 | 0x7c7148 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 190 | 0x7c7148 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 191 | 0x7c7148 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 192 | 0x7c714c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a58, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7c714c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7158, 1) |  | (ram, 0x7c7158, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x7c7150 | (ram, 0x328c80, 8)((ram, 0xdc6a58, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a58, 8) | inferred |
| 195 | 0x7c7150 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x60, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x60, 4) | inferred |
| 196 | 0x7c7150 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x60, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x60, 4) | inferred |
| 197 | 0x7c7150 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x60, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x60, 4) | inferred |
| 198 | 0x7c7150 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x60, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x60, 4) | inferred |
| 199 | 0x7c7150 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x60, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x60, 4) | inferred |
| 200 | 0x7c7150 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x60, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x60, 4) | inferred |
| 201 | 0x7c7150 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x60, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x60, 4) | inferred |
| 202 | 0x7c7150 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x60, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x60, 4) | inferred |
| 203 | 0x7c7150 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x60, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x60, 4) | inferred |
| 204 | 0x7c7150 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x60, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x60, 4) | inferred |
| 205 | 0x7c7154 | (ram, 0xdc6a58, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a58, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x7c7158 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 207 | 0x7c7158 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 208 | 0x7c7158 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 209 | 0x7c7158 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 210 | 0x7c7158 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 211 | 0x7c7158 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 212 | 0x7c7158 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 213 | 0x7c7158 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 214 | 0x7c7158 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 215 | 0x7c7158 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 216 | 0x7c715c | (unique, 0x31600, 1) = int_notequal((ram, 0xdc6a60, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc6a60, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7c715c | if ((unique, 0x31600, 1)) goto (ram, 0x7c7168, 1) |  | (ram, 0x7c7168, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x7c7160 | (ram, 0x328c80, 8)((ram, 0xdc6a60, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc6a60, 8) | inferred |
| 219 | 0x7c7160 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x69, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x69, 4) | inferred |
| 220 | 0x7c7160 | (ram, 0xdc6a20, 8) = indirect((ram, 0xdc6a20, 8), (const, 0x69, 4)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (const, 0x69, 4) | inferred |
| 221 | 0x7c7160 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x69, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x69, 4) | inferred |
| 222 | 0x7c7160 | (ram, 0xdc6a30, 8) = indirect((ram, 0xdc6a30, 8), (const, 0x69, 4)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (const, 0x69, 4) | inferred |
| 223 | 0x7c7160 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x69, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x69, 4) | inferred |
| 224 | 0x7c7160 | (ram, 0xdc6a40, 8) = indirect((ram, 0xdc6a40, 8), (const, 0x69, 4)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (const, 0x69, 4) | inferred |
| 225 | 0x7c7160 | (ram, 0xdc6a48, 8) = indirect((ram, 0xdc6a48, 8), (const, 0x69, 4)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (const, 0x69, 4) | inferred |
| 226 | 0x7c7160 | (ram, 0xdc6a50, 8) = indirect((ram, 0xdc6a50, 8), (const, 0x69, 4)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (const, 0x69, 4) | inferred |
| 227 | 0x7c7160 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x69, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x69, 4) | inferred |
| 228 | 0x7c7160 | (ram, 0xdc6a60, 8) = indirect((ram, 0xdc6a60, 8), (const, 0x69, 4)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (const, 0x69, 4) | inferred |
| 229 | 0x7c7164 | (ram, 0xdc6a60, 8) = copy((const, 0x0, 8)) | (ram, 0xdc6a60, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x7c7168 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 231 | 0x7c7168 | (ram, 0xdc6a20, 8) = phi((ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8), (ram, 0xdc6a20, 8) | inferred |
| 232 | 0x7c7168 | (ram, 0xdc6a28, 8) = phi((ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8) | inferred |
| 233 | 0x7c7168 | (ram, 0xdc6a30, 8) = phi((ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8), (ram, 0xdc6a30, 8) | inferred |
| 234 | 0x7c7168 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 235 | 0x7c7168 | (ram, 0xdc6a40, 8) = phi((ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8), (ram, 0xdc6a40, 8) | inferred |
| 236 | 0x7c7168 | (ram, 0xdc6a48, 8) = phi((ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8), (ram, 0xdc6a48, 8) | inferred |
| 237 | 0x7c7168 | (ram, 0xdc6a50, 8) = phi((ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8), (ram, 0xdc6a50, 8) | inferred |
| 238 | 0x7c7168 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 239 | 0x7c7168 | (ram, 0xdc6a60, 8) = phi((ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8), (ram, 0xdc6a60, 8) | inferred |
| 240 | 0x7c7170 | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x7c7170 | (ram, 0xdc6a18, 8) = copy((ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8) | inferred |
| 242 | 0x7c7170 | (ram, 0xdc6a20, 8) = copy((ram, 0xdc6a20, 8)) | (ram, 0xdc6a20, 8) | (ram, 0xdc6a20, 8) | inferred |
| 243 | 0x7c7170 | (ram, 0xdc6a28, 8) = copy((ram, 0xdc6a28, 8)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8) | inferred |
| 244 | 0x7c7170 | (ram, 0xdc6a30, 8) = copy((ram, 0xdc6a30, 8)) | (ram, 0xdc6a30, 8) | (ram, 0xdc6a30, 8) | inferred |
| 245 | 0x7c7170 | (ram, 0xdc6a38, 8) = copy((ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8) | inferred |
| 246 | 0x7c7170 | (ram, 0xdc6a40, 8) = copy((ram, 0xdc6a40, 8)) | (ram, 0xdc6a40, 8) | (ram, 0xdc6a40, 8) | inferred |
| 247 | 0x7c7170 | (ram, 0xdc6a48, 8) = copy((ram, 0xdc6a48, 8)) | (ram, 0xdc6a48, 8) | (ram, 0xdc6a48, 8) | inferred |
| 248 | 0x7c7170 | (ram, 0xdc6a50, 8) = copy((ram, 0xdc6a50, 8)) | (ram, 0xdc6a50, 8) | (ram, 0xdc6a50, 8) | inferred |
| 249 | 0x7c7170 | (ram, 0xdc6a58, 8) = copy((ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8) | inferred |
| 250 | 0x7c7170 | (ram, 0xdc6a60, 8) = copy((ram, 0xdc6a60, 8)) | (ram, 0xdc6a60, 8) | (ram, 0xdc6a60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7c70b4\n0x7c70cc"]
    BB1["Block 1\n0x7c70d0\n0x7c70d4"]
    BB2["Block 2\n0x7c70d8\n0x7c70dc"]
    BB3["Block 3\n0x7c70e0\n0x7c70e4"]
    BB4["Block 4\n0x7c70e8\n0x7c70ec"]
    BB5["Block 5\n0x7c70f0\n0x7c70f4"]
    BB6["Block 6\n0x7c70f8\n0x7c70fc"]
    BB7["Block 7\n0x7c7100\n0x7c7104"]
    BB8["Block 8\n0x7c7108\n0x7c710c"]
    BB9["Block 9\n0x7c7110\n0x7c7114"]
    BB10["Block 10\n0x7c7118\n0x7c711c"]
    BB11["Block 11\n0x7c7120\n0x7c7124"]
    BB12["Block 12\n0x7c7128\n0x7c712c"]
    BB13["Block 13\n0x7c7130\n0x7c7134"]
    BB14["Block 14\n0x7c7138\n0x7c713c"]
    BB15["Block 15\n0x7c7140\n0x7c7144"]
    BB16["Block 16\n0x7c7148\n0x7c714c"]
    BB17["Block 17\n0x7c7150\n0x7c7154"]
    BB18["Block 18\n0x7c7158\n0x7c715c"]
    BB19["Block 19\n0x7c7160\n0x7c7164"]
    BB20["Block 20\n0x7c7168\n0x7c7170"]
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c70b4 | 0x7c70cc | 0 | 2 |
| 1 | 0x7c70d0 | 0x7c70d4 | 1 | 1 |
| 2 | 0x7c70d8 | 0x7c70dc | 2 | 2 |
| 3 | 0x7c70e0 | 0x7c70e4 | 1 | 1 |
| 4 | 0x7c70e8 | 0x7c70ec | 2 | 2 |
| 5 | 0x7c70f0 | 0x7c70f4 | 1 | 1 |
| 6 | 0x7c70f8 | 0x7c70fc | 2 | 2 |
| 7 | 0x7c7100 | 0x7c7104 | 1 | 1 |
| 8 | 0x7c7108 | 0x7c710c | 2 | 2 |
| 9 | 0x7c7110 | 0x7c7114 | 1 | 1 |
| 10 | 0x7c7118 | 0x7c711c | 2 | 2 |
| 11 | 0x7c7120 | 0x7c7124 | 1 | 1 |
| 12 | 0x7c7128 | 0x7c712c | 2 | 2 |
| 13 | 0x7c7130 | 0x7c7134 | 1 | 1 |
| 14 | 0x7c7138 | 0x7c713c | 2 | 2 |
| 15 | 0x7c7140 | 0x7c7144 | 1 | 1 |
| 16 | 0x7c7148 | 0x7c714c | 2 | 2 |
| 17 | 0x7c7150 | 0x7c7154 | 1 | 1 |
| 18 | 0x7c7158 | 0x7c715c | 2 | 2 |
| 19 | 0x7c7160 | 0x7c7164 | 1 | 1 |
| 20 | 0x7c7168 | 0x7c7170 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7c70b4\n0x7c70cf"]
    BB1["Block 1\n0x7c70d0\n0x7c70d7"]
    BB2["Block 2\n0x7c70d8\n0x7c70df"]
    BB3["Block 3\n0x7c70e0\n0x7c70e7"]
    BB4["Block 4\n0x7c70e8\n0x7c70ef"]
    BB5["Block 5\n0x7c70f0\n0x7c70f7"]
    BB6["Block 6\n0x7c70f8\n0x7c70ff"]
    BB7["Block 7\n0x7c7100\n0x7c7107"]
    BB8["Block 8\n0x7c7108\n0x7c710f"]
    BB9["Block 9\n0x7c7110\n0x7c7117"]
    BB10["Block 10\n0x7c7118\n0x7c711f"]
    BB11["Block 11\n0x7c7120\n0x7c7127"]
    BB12["Block 12\n0x7c7128\n0x7c712f"]
    BB13["Block 13\n0x7c7130\n0x7c7137"]
    BB14["Block 14\n0x7c7138\n0x7c713f"]
    BB15["Block 15\n0x7c7140\n0x7c7147"]
    BB16["Block 16\n0x7c7148\n0x7c714f"]
    BB17["Block 17\n0x7c7150\n0x7c7157"]
    BB18["Block 18\n0x7c7158\n0x7c715f"]
    BB19["Block 19\n0x7c7160\n0x7c7167"]
    BB20["Block 20\n0x7c7168\n0x7c7173"]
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
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c70b4 | 0x7c70cf | 7 |
| 1 | 0x7c70d0 | 0x7c70d7 | 2 |
| 2 | 0x7c70d8 | 0x7c70df | 2 |
| 3 | 0x7c70e0 | 0x7c70e7 | 2 |
| 4 | 0x7c70e8 | 0x7c70ef | 2 |
| 5 | 0x7c70f0 | 0x7c70f7 | 2 |
| 6 | 0x7c70f8 | 0x7c70ff | 2 |
| 7 | 0x7c7100 | 0x7c7107 | 2 |
| 8 | 0x7c7108 | 0x7c710f | 2 |
| 9 | 0x7c7110 | 0x7c7117 | 2 |
| 10 | 0x7c7118 | 0x7c711f | 2 |
| 11 | 0x7c7120 | 0x7c7127 | 2 |
| 12 | 0x7c7128 | 0x7c712f | 2 |
| 13 | 0x7c7130 | 0x7c7137 | 2 |
| 14 | 0x7c7138 | 0x7c713f | 2 |
| 15 | 0x7c7140 | 0x7c7147 | 2 |
| 16 | 0x7c7148 | 0x7c714f | 2 |
| 17 | 0x7c7150 | 0x7c7157 | 2 |
| 18 | 0x7c7158 | 0x7c715f | 2 |
| 19 | 0x7c7160 | 0x7c7167 | 2 |
| 20 | 0x7c7168 | 0x7c7173 | 3 |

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
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCoronas` | `0x324320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c70d0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c70e0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c70f0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7100` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7110` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7120` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7130` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7140` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7150` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c7160` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943240` | — | — | DATA | No | Yes |
| `0x32432c` | CCoronas::Shutdown | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886140` | — | — | INDIRECTION | No | Yes |
| `0x909350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCoronas::Shutdown | CCoronas | WRITE | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

